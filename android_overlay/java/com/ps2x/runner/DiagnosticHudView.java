package com.ps2x.runner;

import android.app.ActivityManager;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.graphics.Color;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.view.Gravity;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import android.widget.Toast;

import java.util.Locale;

/**
 * Compact in-game diagnostic HUD overlay with selectable text and one-tap SALIN button.
 */
public class DiagnosticHudView extends LinearLayout {

    private final GameSettings settings;
    private final TextView infoText;
    private final Handler handler = new Handler(Looper.getMainLooper());
    private String lastReport = "";

    private final Runnable tick = new Runnable() {
        @Override
        public void run() {
            updateStats();
            handler.postDelayed(this, 1000L);
        }
    };

    public DiagnosticHudView(Context context, GameSettings settings) {
        super(context);
        this.settings = settings;
        setOrientation(HORIZONTAL);
        setGravity(Gravity.CENTER_VERTICAL);
        GradientDrawable bg = new GradientDrawable();
        bg.setColor(Color.parseColor("#99111715"));
        bg.setCornerRadius(dp(6));
        setBackground(bg);
        setPadding(dp(8), dp(4), dp(6), dp(4));

        infoText = new TextView(context);
        infoText.setTextColor(Color.parseColor("#E8F5EE"));
        infoText.setTextSize(10.5f);
        infoText.setTypeface(Typeface.MONOSPACE);
        infoText.setTextIsSelectable(true);
        addView(infoText);

        Button copyBtn = new Button(context);
        copyBtn.setText(settings.isIndonesian() ? "SALIN" : "COPY");
        copyBtn.setAllCaps(false);
        copyBtn.setTextColor(Color.WHITE);
        copyBtn.setTextSize(10f);
        GradientDrawable cbg = new GradientDrawable();
        cbg.setColor(Color.parseColor("#CC2E8B57"));
        cbg.setCornerRadius(dp(5));
        copyBtn.setBackground(cbg);
        copyBtn.setPadding(dp(8), dp(2), dp(8), dp(2));
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(LayoutParams.WRAP_CONTENT, dp(26));
        lp.leftMargin = dp(8);
        copyBtn.setLayoutParams(lp);
        copyBtn.setOnClickListener(v -> copyDiagnostics());
        addView(copyBtn);
    }

    @Override
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        handler.post(tick);
    }

    @Override
    protected void onDetachedFromWindow() {
        handler.removeCallbacks(tick);
        super.onDetachedFromWindow();
    }

    private void updateStats() {
        ActivityManager am = (ActivityManager) getContext().getSystemService(Context.ACTIVITY_SERVICE);
        String memStr = "RAM ?";
        if (am != null) {
            ActivityManager.MemoryInfo mi = new ActivityManager.MemoryInfo();
            am.getMemoryInfo(mi);
            long usedMb = (mi.totalMem - mi.availMem) / (1024L * 1024L);
            long totalMb = mi.totalMem / (1024L * 1024L);
            memStr = usedMb + "/" + totalMb + "MB";
        }
        String resLabel = settings.isAutoResolution() ? "Auto" : (settings.getResolutionScale() + "x");
        String capLabel = settings.getFpsCap() == 0 ? "Uncap" : (settings.getFpsCap() + "fps");

        infoText.setText(String.format(Locale.US, "%s | %s | %s | %s",
                settings.getPresetLabel(), resLabel, capLabel, memStr));

        lastReport = "HM:STH (SLUS-20251)\n"
                + "Device: " + Build.MANUFACTURER + " " + Build.MODEL + " (Android " + Build.VERSION.RELEASE + ")\n"
                + "ABI: " + (Build.SUPPORTED_ABIS.length > 0 ? Build.SUPPORTED_ABIS[0] : "unknown") + "\n"
                + "Preset: " + settings.getPresetLabel() + " | Res: " + resLabel + " | Cap: " + capLabel + "\n"
                + "Memory: " + memStr + "\n"
                + "GameReady: " + GameSettings.isGameReady(getContext());
    }

    private void copyDiagnostics() {
        ClipboardManager cm = (ClipboardManager) getContext().getSystemService(Context.CLIPBOARD_SERVICE);
        if (cm != null) {
            cm.setPrimaryClip(ClipData.newPlainText("HM STH HUD", lastReport));
            Toast.makeText(getContext(),
                    settings.isIndonesian() ? "Diagnostik disalin!" : "Diagnostics copied!",
                    Toast.LENGTH_SHORT).show();
        }
    }

    private int dp(int v) {
        return Math.round(v * getResources().getDisplayMetrics().density);
    }
}
