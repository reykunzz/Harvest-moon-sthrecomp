package com.ps2x.runner;

import android.app.NativeActivity;
import android.graphics.Color;
import android.graphics.drawable.GradientDrawable;
import android.os.Bundle;
import android.view.Gravity;
import android.view.InputDevice;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;

/**
 * NativeActivity wrapper hosting PS2Recomp's raylib runner plus:
 * - Editable on-screen touch controller (auto-hides if physical gamepad connected)
 * - Compact diagnostic HUD with one-tap SALIN button
 */
public class GameActivity extends NativeActivity {

    private GameSettings settings;
    private TouchOverlayView touchOverlay;
    private DiagnosticHudView hudView;
    private Button editBtn;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        settings = new GameSettings(this);
        settings.exportConfigIni(this);
        applyImmersiveMode();
        attachOverlays();
    }

    @Override
    protected void onResume() {
        super.onResume();
        applyImmersiveMode();
        refreshOverlayVisibility();
    }

    private void attachOverlays() {
        FrameLayout overlayRoot = new FrameLayout(this);

        touchOverlay = new TouchOverlayView(this, settings);
        overlayRoot.addView(touchOverlay, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        if (settings.isShowHud()) {
            hudView = new DiagnosticHudView(this, settings);
            FrameLayout.LayoutParams hudLp = new FrameLayout.LayoutParams(
                    ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT,
                    Gravity.TOP | Gravity.START);
            hudLp.setMargins(dp(10), dp(10), 0, 0);
            overlayRoot.addView(hudView, hudLp);
        }

        editBtn = new Button(this);
        editBtn.setAllCaps(false);
        editBtn.setTextSize(10f);
        editBtn.setTextColor(Color.WHITE);
        GradientDrawable bg = new GradientDrawable();
        bg.setColor(Color.parseColor("#992A3B34"));
        bg.setCornerRadius(dp(6));
        editBtn.setBackground(bg);
        editBtn.setPadding(dp(10), dp(4), dp(10), dp(4));
        editBtn.setText(settings.isIndonesian() ? "Edit Tombol" : "Edit Controls");
        editBtn.setOnClickListener(v -> {
            boolean next = !touchOverlay.isEditMode();
            touchOverlay.setEditMode(next);
            editBtn.setText(next
                    ? (settings.isIndonesian() ? "Selesai" : "Done")
                    : (settings.isIndonesian() ? "Edit Tombol" : "Edit Controls"));
        });

        FrameLayout.LayoutParams editLp = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, dp(30), Gravity.TOP | Gravity.END);
        editLp.setMargins(0, dp(10), dp(10), 0);
        overlayRoot.addView(editBtn, editLp);

        addContentView(overlayRoot, new ViewGroup.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        refreshOverlayVisibility();
    }

    private void refreshOverlayVisibility() {
        boolean showTouch = settings.isTouchEnabled()
                && !(settings.isAutoHideTouchOnGamepad() && hasPhysicalGamepad());
        int vis = showTouch ? View.VISIBLE : View.GONE;
        if (touchOverlay != null) touchOverlay.setVisibility(vis);
        if (editBtn != null) editBtn.setVisibility(vis);
    }

    private boolean hasPhysicalGamepad() {
        int[] ids = InputDevice.getDeviceIds();
        for (int id : ids) {
            InputDevice dev = InputDevice.getDevice(id);
            if (dev == null) continue;
            int src = dev.getSources();
            if ((src & InputDevice.SOURCE_GAMEPAD) == InputDevice.SOURCE_GAMEPAD
                    || (src & InputDevice.SOURCE_JOYSTICK) == InputDevice.SOURCE_JOYSTICK) {
                return true;
            }
        }
        return false;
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
