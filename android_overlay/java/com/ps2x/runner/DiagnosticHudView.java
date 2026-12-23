package com.ps2x.runner;

import android.app.ActivityManager;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Shader;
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
 * Modern frosted dark-olive glass HUD pill matching the approved mockup,
 * with crisp green leaf emblem and warm cream SALIN button.
 */
public class DiagnosticHudView extends LinearLayout {

    private final GameSettings settings;
    private final TextView line1Text;
    private final TextView line2Text;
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

        GradientDrawable bg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#B8364532"), Color.parseColor("#B8253021")});
        bg.setCornerRadius(dp(22));
        bg.setStroke(dp(1), Color.parseColor("#88E8F0DC"));
        setBackground(bg);
        setElevation(dp(4));
        setPadding(dp(12), dp(6), dp(7), dp(6));

        View leaf = new LeafIconView(context);
        LinearLayout.LayoutParams leafLp = new LinearLayout.LayoutParams(dp(22), dp(22));
        leafLp.rightMargin = dp(9);
        addView(leaf, leafLp);

        LinearLayout textCol = new LinearLayout(context);
        textCol.setOrientation(VERTICAL);

        line1Text = new TextView(context);
        line1Text.setTextColor(Color.parseColor("#FAFDF5"));
        line1Text.setTextSize(11.5f);
        line1Text.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        textCol.addView(line1Text);

        line2Text = new TextView(context);
        line2Text.setTextColor(Color.parseColor("#D8E4CB"));
        line2Text.setTextSize(10f);
        line2Text.setTypeface(Typeface.create("sans-serif", Typeface.NORMAL));
        textCol.addView(line2Text);

        addView(textCol);

        Button copyBtn = new Button(context);
        copyBtn.setText(settings.isIndonesian() ? "SALIN" : "COPY");
        copyBtn.setAllCaps(false);
        copyBtn.setTextColor(Color.parseColor("#2A3A22"));
        copyBtn.setTextSize(10.5f);
        copyBtn.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        GradientDrawable cbg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#F5FAF2DE"), Color.parseColor("#EEE9DFC4")});
        cbg.setCornerRadius(dp(15));
        copyBtn.setBackground(cbg);
        copyBtn.setPadding(dp(12), 0, dp(12), 0);
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(LayoutParams.WRAP_CONTENT, dp(26));
        lp.leftMargin = dp(12);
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
            memStr = usedMb + " / " + totalMb + " MB";
        }
        String resLabel = settings.isAutoResolution() ? "Auto" : (settings.getResolutionScale() + "x");
        String capLabel = settings.getFpsCap() == 0 ? "Uncap" : (settings.getFpsCap() + "fps");

        line1Text.setText(String.format(Locale.US, "%s • %s • %s",
                settings.getPresetLabel(), resLabel, capLabel));
        line2Text.setText(memStr);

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
            fill.setStyle(Paint.Style.FILL);
            vein.setColor(Color.parseColor("#3E6A1C"));
            vein.setStyle(Paint.Style.STROKE);
            vein.setStrokeCap(Paint.Cap.ROUND);
        }

        @Override
        protected void onDraw(Canvas c) {
            float w = getWidth(), h = getHeight();
            fill.setShader(new LinearGradient(0, h, w, 0,
                    Color.parseColor("#65A636"), Color.parseColor("#AEE05B"), Shader.TileMode.CLAMP));
            vein.setStrokeWidth(Math.max(1.5f, w * 0.08f));
            p.reset();
            p.moveTo(w * 0.14f, h * 0.86f);
            p.quadTo(w * 0.06f, h * 0.18f, w * 0.88f, h * 0.12f);
            p.quadTo(w * 0.86f, h * 0.84f, w * 0.14f, h * 0.86f);
            c.drawPath(p, fill);
            c.drawLine(w * 0.22f, h * 0.78f, w * 0.74f, h * 0.24f, vein);
        }
    }
}
