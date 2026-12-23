package com.ps2x.runner;

import android.app.AlertDialog;
import android.app.NativeActivity;
import android.content.Context;
import android.content.Intent;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Typeface;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.GradientDrawable;
import android.os.Bundle;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowManager;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.PopupWindow;
import android.widget.TextView;

/**
 * NativeActivity wrapper hosting PS2Recomp's raylib runner plus a floating PopupWindow
 * so the modern frosted HUD, touch controls, Edit pill, and Pause button stay visible on Samsung DeX.
 */
public class GameActivity extends NativeActivity {

    static {
        try {
            System.loadLibrary("ps2EntryRunner");
        } catch (UnsatisfiedLinkError ignored) {
        }
    }

    private static native void nativeSetVirtualPad(int bits);

    private GameSettings settings;
    private PopupWindow overlayWindow;
    private TouchOverlayView touchOverlay;
    private DiagnosticHudView hudView;
    private LinearLayout topRightBar;
    private TextView editLabel;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        settings = new GameSettings(this);
        settings.exportConfigIni(this);
        applyImmersiveMode();
        getWindow().getDecorView().post(this::attachPopupOverlay);
    }

    @Override
    protected void onResume() {
        super.onResume();
        applyImmersiveMode();
        if (overlayWindow != null && !overlayWindow.isShowing()) {
            getWindow().getDecorView().post(this::showPopupNow);
        }
        refreshOverlayVisibility();
    }

    @Override
    protected void onDestroy() {
        if (overlayWindow != null && overlayWindow.isShowing()) {
            overlayWindow.dismiss();
        }
        overlayWindow = null;
        super.onDestroy();
    }

    private void attachPopupOverlay() {
        if (isFinishing() || overlayWindow != null) return;

        FrameLayout overlayRoot = new FrameLayout(this);

        touchOverlay = new TouchOverlayView(this, settings);
        touchOverlay.setOnPadChangedListener(bits -> {
            try {
                nativeSetVirtualPad(bits);
            } catch (UnsatisfiedLinkError ignored) {
            }
        });
        overlayRoot.addView(touchOverlay, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        if (settings.isShowHud()) {
            hudView = new DiagnosticHudView(this, settings);
            FrameLayout.LayoutParams hudLp = new FrameLayout.LayoutParams(
                    ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT,
                    Gravity.TOP | Gravity.START);
            hudLp.setMargins(dp(14), dp(12), 0, 0);
            overlayRoot.addView(hudView, hudLp);
        }

        // Top-right frosted controls: [✎ Edit]  [⏸]
        topRightBar = new LinearLayout(this);
        topRightBar.setOrientation(LinearLayout.HORIZONTAL);
        topRightBar.setGravity(Gravity.CENTER_VERTICAL);

        LinearLayout editPill = new LinearLayout(this);
        editPill.setOrientation(LinearLayout.HORIZONTAL);
        editPill.setGravity(Gravity.CENTER);
        GradientDrawable ebg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#88F8FAF2"), Color.parseColor("#70B8C2AE")});
        ebg.setCornerRadius(dp(18));
        ebg.setStroke(dp(1), Color.parseColor("#D9FFFFFF"));
        editPill.setBackground(ebg);
        editPill.setPadding(dp(12), dp(6), dp(14), dp(6));

        TopBarIcon pencil = new TopBarIcon(this, "pencil", Color.parseColor("#FFFDF5"));
        LinearLayout.LayoutParams plp = new LinearLayout.LayoutParams(dp(14), dp(14));
        plp.rightMargin = dp(6);
        editPill.addView(pencil, plp);

        editLabel = new TextView(this);
        editLabel.setText("Edit");
        editLabel.setTextSize(12f);
        editLabel.setTextColor(Color.parseColor("#FFFDF5"));
        editLabel.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        editLabel.setShadowLayer(3f, 0f, 1f, Color.parseColor("#661C2418"));
        editPill.addView(editLabel);

        editPill.setOnClickListener(v -> {
            boolean next = !touchOverlay.isEditMode();
            touchOverlay.setEditMode(next);
            editLabel.setText(next ? "Selesai" : "Edit");
        });
        topRightBar.addView(editPill, new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, dp(34)));

        // Frosted Pause button (||)
        FrameLayout pauseBtn = new FrameLayout(this);
        GradientDrawable pbg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#88F8FAF2"), Color.parseColor("#70B8C2AE")});
        pbg.setCornerRadius(dp(18));
        pbg.setStroke(dp(1), Color.parseColor("#D9FFFFFF"));
        pauseBtn.setBackground(pbg);

        TopBarIcon pauseIcon = new TopBarIcon(this, "pause", Color.parseColor("#FFFDF5"));
        pauseBtn.addView(pauseIcon, new FrameLayout.LayoutParams(dp(15), dp(15), Gravity.CENTER));
        pauseBtn.setOnClickListener(v -> showQuickMenu());

        LinearLayout.LayoutParams pblp = new LinearLayout.LayoutParams(dp(34), dp(34));
        pblp.leftMargin = dp(8);
        topRightBar.addView(pauseBtn, pblp);

        FrameLayout.LayoutParams trLp = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT,
                Gravity.TOP | Gravity.END);
        trLp.setMargins(0, dp(12), dp(14), 0);
        overlayRoot.addView(topRightBar, trLp);

        overlayWindow = new PopupWindow(
                overlayRoot,
                ViewGroup.LayoutParams.MATCH_PARENT,
                ViewGroup.LayoutParams.MATCH_PARENT,
                false);
        overlayWindow.setBackgroundDrawable(new ColorDrawable(Color.TRANSPARENT));
        overlayWindow.setClippingEnabled(false);
        overlayWindow.setTouchable(true);
        overlayWindow.setOutsideTouchable(false);

        showPopupNow();
        refreshOverlayVisibility();
    }

    private void showQuickMenu() {
        String[] items = {"Lanjutkan", "Pengaturan", "Kembali ke Launcher"};
        new AlertDialog.Builder(this)
                .setTitle("Harvest Moon: STH")
                .setItems(items, (d, which) -> {
                    if (which == 1) {
                        startActivity(new Intent(this, SettingsActivity.class));
                    } else if (which == 2) {
                        finish();
                    }
                })
                .show();
    }

    private void showPopupNow() {
        if (overlayWindow == null || overlayWindow.isShowing() || isFinishing()) return;
        try {
            overlayWindow.showAtLocation(getWindow().getDecorView(), Gravity.NO_GRAVITY, 0, 0);
        } catch (Exception ignored) {
        }
    }

    private void refreshOverlayVisibility() {
        boolean showTouch = settings.isTouchEnabled(); // Always visible on Samsung DeX too
        int vis = showTouch ? View.VISIBLE : View.GONE;
        if (touchOverlay != null) touchOverlay.setVisibility(vis);
        if (topRightBar != null) topRightBar.setVisibility(View.VISIBLE);
    }

    private void applyImmersiveMode() {
        View decor = getWindow().getDecorView();
        decor.setSystemUiVisibility(
                View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY
                        | View.SYSTEM_UI_FLAG_FULLSCREEN
                        | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION
                        | View.SYSTEM_UI_FLAG_LAYOUT_STABLE
                        | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN
                        | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION);
    }

    private int dp(int v) {
        return Math.round(v * getResources().getDisplayMetrics().density);
    }

    private static final class TopBarIcon extends View {
        private final String type;
        private final Paint paint = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Path p = new Path();

        TopBarIcon(Context c, String type, int color) {
            super(c);
            this.type = type;
            paint.setColor(color);
            paint.setStyle(Paint.Style.FILL);
            paint.setShadowLayer(2f, 0f, 1f, Color.argb(90, 20, 28, 16));
        }

        @Override
        protected void onDraw(Canvas c) {
            float w = getWidth(), h = getHeight();
            if ("pencil".equals(type)) {
                c.save();
                c.rotate(45f, w * 0.5f, h * 0.5f);
                c.drawRoundRect(w * 0.36f, h * 0.08f, w * 0.64f, h * 0.72f, w * 0.06f, w * 0.06f, paint);
                p.reset();
                p.moveTo(w * 0.36f, h * 0.74f);
                p.lineTo(w * 0.64f, h * 0.74f);
                p.lineTo(w * 0.50f, h * 0.96f);
                p.close();
                c.drawPath(p, paint);
                c.restore();
            } else if ("pause".equals(type)) {
                c.drawRoundRect(w * 0.22f, h * 0.14f, w * 0.42f, h * 0.86f, w * 0.07f, w * 0.07f, paint);
                c.drawRoundRect(w * 0.58f, h * 0.14f, w * 0.78f, h * 0.86f, w * 0.07f, w * 0.07f, paint);
            }
        }
    }
}
