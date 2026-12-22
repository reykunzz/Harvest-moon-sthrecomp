package com.ps2x.runner;

import android.app.NativeActivity;
import android.graphics.Color;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.GradientDrawable;
import android.os.Bundle;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowManager;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.PopupWindow;

/**
 * NativeActivity wrapper hosting PS2Recomp's raylib runner plus a floating PopupWindow
 * so the modern frosted HUD & touch controls stay visible above NativeActivity on Samsung DeX.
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
    private Button editBtn;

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
            hudLp.setMargins(dp(12), dp(10), 0, 0);
            overlayRoot.addView(hudView, hudLp);
        }

        editBtn = new Button(this);
        editBtn.setAllCaps(false);
        editBtn.setTextSize(10f);
        editBtn.setTextColor(Color.parseColor("#F6FBF0"));
        GradientDrawable bg = new GradientDrawable();
        bg.setColor(Color.parseColor("#99243122"));
        bg.setCornerRadius(dp(16));
        bg.setStroke(dp(1), Color.parseColor("#66FFFFFF"));
        editBtn.setBackground(bg);
        editBtn.setPadding(dp(12), dp(0), dp(12), dp(0));
        editBtn.setText(settings.isIndonesian() ? "Edit" : "Edit");
        editBtn.setOnClickListener(v -> {
            boolean next = !touchOverlay.isEditMode();
            touchOverlay.setEditMode(next);
            editBtn.setText(next ? (settings.isIndonesian() ? "Selesai" : "Done") : "Edit");
        });

        FrameLayout.LayoutParams editLp = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, dp(28), Gravity.TOP | Gravity.END);
        editLp.setMargins(0, dp(10), dp(12), 0);
        overlayRoot.addView(editBtn, editLp);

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

    private void showPopupNow() {
        if (overlayWindow == null || overlayWindow.isShowing() || isFinishing()) return;
        try {
            overlayWindow.showAtLocation(getWindow().getDecorView(), Gravity.NO_GRAVITY, 0, 0);
        } catch (Exception ignored) {
        }
    }

    private void refreshOverlayVisibility() {
        boolean showTouch = settings.isTouchEnabled()
                && !false; // Keep touch gamepad visible on Samsung DeX
        int vis = showTouch ? View.VISIBLE : View.GONE;
        if (touchOverlay != null) touchOverlay.setVisibility(vis);
        if (editBtn != null) editBtn.setVisibility(vis);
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
}
