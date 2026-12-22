package com.ps2x.runner;

import android.app.ActivityManager;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.view.Gravity;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import android.widget.Toast;

import java.util.Locale;

/**
 * Modern frosted-olive in-game HUD pill with tiny leaf emblem and one-tap SALIN button.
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
        bg.setColor(Color.parseColor("#B5243122"));
        bg.setCornerRadius(dp(18));
        bg.setStroke(dp(1), Color.parseColor("#55FFFFFF"));
        setBackground(bg);
        setPadding(dp(10), dp(4), dp(6), dp(4));

        View leaf = new LeafIconView(context);
        LinearLayout.LayoutParams leafLp = new LinearLayout.LayoutParams(dp(14), dp(14));
        leafLp.rightMargin = dp(6);
        addView(leaf, leafLp);

        infoText = new TextView(context);
        infoText.setTextColor(Color.parseColor("#F4F8EC"));
        infoText.setTextSize(10.5f);
        infoText.setTypeface(Typeface.create("sans-serif-medium", Typeface.NORMAL));
        infoText.setTextIsSelectable(true);
        addView(infoText);

        Button copyBtn = new Button(context);
        copyBtn.setText(settings.isIndonesian() ? "SALIN" : "COPY");
        copyBtn.setAllCaps(false);
        copyBtn.setTextColor(Color.parseColor("#2A3B22"));
        copyBtn.setTextSize(9.5f);
        copyBtn.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        GradientDrawable cbg = new GradientDrawable();
        cbg.setColor(Color.parseColor("#E6F4EAD2"));
        cbg.setCornerRadius(dp(12));
        copyBtn.setBackground(cbg);
        copyBtn.setPadding(dp(9), dp(0), dp(9), dp(0));
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(LayoutParams.WRAP_CONTENT, dp(22));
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

        infoText.setText(String.format(Locale.US, "%s • %s • %s • %s",
                settings.getPresetLabel(), resLabel, capLabel, memStr));

        lastReport = "HM:STH (SLUS-20251)\n"
                + "Dev-recomp: Reykhalifa\n"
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

    private static final class LeafIconView extends View {
        private final Paint fill = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Paint vein = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Path p = new Path();

        LeafIconView(Context c) {
            super(c);
            fill.setColor(Color.parseColor("#8BC34A"));
            fill.setStyle(Paint.Style.FILL);
            vein.setColor(Color.parseColor("#4F7B24"));
            vein.setStyle(Paint.Style.STROKE);
            vein.setStrokeWidth(1.5f);
        }

        @Override
        protected void onDraw(Canvas c) {
            float w = getWidth(), h = getHeight();
            p.reset();
            p.moveTo(w * 0.15f, h * 0.85f);
            p.quadTo(w * 0.05f, h * 0.15f, w * 0.88f, h * 0.12f);
            p.quadTo(w * 0.85f, h * 0.88f, w * 0.15f, h * 0.85f);
            c.drawPath(p, fill);
            c.drawLine(w * 0.22f, h * 0.78f, w * 0.76f, h * 0.24f, vein);
        }
    }
}
