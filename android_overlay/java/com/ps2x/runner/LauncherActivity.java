package com.ps2x.runner;

import android.app.Activity;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.Intent;
import android.graphics.Color;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.net.Uri;
import android.os.Bundle;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.TextView;
import android.widget.Toast;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.Executors;

/**
 * Modern native Android pastoral launcher for Harvest Moon: Save the Homeland (SLUS-20251).
 */
public class LauncherActivity extends Activity {

    private static final int REQ_IMPORT_DISC = 1001;

    private GameSettings settings;
    private TextView statusPill;
    private TextView footerLogText;
    private Button playBtn;
    private Button importBtn;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        settings = new GameSettings(this);
        applyImmersiveMode();
        setContentView(buildUi());
    }

    @Override
    protected void onResume() {
        super.onResume();
        applyImmersiveMode();
        refreshState();
    }

    private View buildUi() {
        FrameLayout root = new FrameLayout(this);
        GradientDrawable bg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{
                        Color.parseColor("#8CC3D9"),
                        Color.parseColor("#C7DFB8"),
                        Color.parseColor("#6E9D57")
                });
        root.setBackground(bg);

        // Soft warm sunlight radial wash
        View glow = new View(this);
        GradientDrawable glowBg = new GradientDrawable();
        glowBg.setGradientType(GradientDrawable.RADIAL_GRADIENT);
        glowBg.setGradientRadius(dp(420));
        glowBg.setColors(new int[]{ Color.parseColor("#66FFF3C4"), Color.parseColor("#00FFF3C4") });
        glow.setBackground(glowBg);
        root.addView(glow, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        // Center content split: left title/info, right primary actions
        LinearLayout mainRow = new LinearLayout(this);
        mainRow.setOrientation(LinearLayout.HORIZONTAL);
        mainRow.setGravity(Gravity.CENTER_VERTICAL);
        mainRow.setPadding(dp(36), dp(22), dp(36), dp(64));

        // Left column
        LinearLayout left = new LinearLayout(this);
        left.setOrientation(LinearLayout.VERTICAL);
        left.setGravity(Gravity.START | Gravity.CENTER_VERTICAL);

        TextView overline = new TextView(this);
        overline.setText("HARVEST MOON");
        overline.setTextSize(12f);
        overline.setLetterSpacing(0.18f);
        overline.setTextColor(Color.parseColor("#F8F6EA"));
        overline.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        overline.setShadowLayer(4f, 0f, 1f, Color.parseColor("#55243122"));
        left.addView(overline);

        TextView title = new TextView(this);
        title.setText("Save the Homeland");
        title.setTextSize(34f);
        title.setTextColor(Color.WHITE);
        title.setTypeface(Typeface.create("serif", Typeface.BOLD));
        title.setShadowLayer(8f, 0f, 2f, Color.parseColor("#6620301C"));
        left.addView(title);

        // Badges row: SLUS-20251 + Dev-recomp: Reykhalifa
        LinearLayout badgeRow = new LinearLayout(this);
        badgeRow.setOrientation(LinearLayout.HORIZONTAL);
        badgeRow.setGravity(Gravity.CENTER_VERTICAL);
        LinearLayout.LayoutParams brLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        brLp.topMargin = dp(8);

        TextView idBadge = makePillText("SLUS-20251", "#CCE8E3CF", "#3A492F");
        badgeRow.addView(idBadge);

        TextView devBadge = makePillText("Dev-recomp: Reykhalifa", "#B5243122", "#F4F6EC");
        LinearLayout.LayoutParams devLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        devLp.leftMargin = dp(8);
        badgeRow.addView(devBadge, devLp);
        left.addView(badgeRow, brLp);

        statusPill = makePillText("", "#9E243122", "#EAF4DE");
        LinearLayout.LayoutParams spLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        spLp.topMargin = dp(10);
        left.addView(statusPill, spLp);

        LinearLayout.LayoutParams leftLp = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1.25f);
        mainRow.addView(left, leftLp);

        // Right column: frosted action buttons
        LinearLayout right = new LinearLayout(this);
        right.setOrientation(LinearLayout.VERTICAL);
        right.setGravity(Gravity.CENTER);

        playBtn = makePillButton("▶  MAINKAN", "#EE548844", Color.WHITE, null);
        playBtn.setTextSize(15f);
        playBtn.setOnClickListener(v -> startGame());
        right.addView(playBtn, new LinearLayout.LayoutParams(dp(210), dp(48)));

        Button settingsBtn = makePillButton("Pengaturan", "#CCEEF1E4", Color.parseColor("#2B3B24"), "#66FFFFFF");
        settingsBtn.setOnClickListener(v -> startActivity(new Intent(this, SettingsActivity.class)));
        LinearLayout.LayoutParams sbLp = new LinearLayout.LayoutParams(dp(210), dp(42));
        sbLp.topMargin = dp(10);
        right.addView(settingsBtn, sbLp);

        importBtn = makePillButton("Impor ISO / BIN", "#BBE6EADF", Color.parseColor("#2B3B24"), "#66FFFFFF");
        importBtn.setOnClickListener(v -> pickDisc());
        LinearLayout.LayoutParams ibLp = new LinearLayout.LayoutParams(dp(210), dp(42));
        ibLp.topMargin = dp(10);
        right.addView(importBtn, ibLp);

        LinearLayout.LayoutParams rightLp = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 0.9f);
        mainRow.addView(right, rightLp);

        root.addView(mainRow, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        // Bottom sleek diagnostic bar with SALIN LOG
        LinearLayout footer = new LinearLayout(this);
        footer.setOrientation(LinearLayout.HORIZONTAL);
        footer.setGravity(Gravity.CENTER_VERTICAL);
        GradientDrawable fbg = new GradientDrawable();
        fbg.setColor(Color.parseColor("#CCF1EBD8"));
        fbg.setCornerRadius(dp(18));
        fbg.setStroke(dp(1), Color.parseColor("#88FFFFFF"));
        footer.setBackground(fbg);
        footer.setPadding(dp(14), dp(6), dp(8), dp(6));

        footerLogText = new TextView(this);
        footerLogText.setTextColor(Color.parseColor("#35422D"));
        footerLogText.setTextSize(10.5f);
        footerLogText.setTypeface(Typeface.create("sans-serif-medium", Typeface.NORMAL));
        footer.addView(footerLogText, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Button copyLogBtn = makePillButton("SALIN LOG", "#E6548844", Color.WHITE, null);
        copyLogBtn.setTextSize(10f);
        copyLogBtn.setOnClickListener(v -> copyBootLog());
        footer.addView(copyLogBtn, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(28)));

        FrameLayout.LayoutParams flp = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT, Gravity.BOTTOM);
        flp.setMargins(dp(24), 0, dp(24), dp(14));
        root.addView(footer, flp);

        return root;
    }

    private void refreshState() {
        boolean ready = GameSettings.isGameReady(this);
        String resLabel = settings.isAutoResolution() ? "Auto" : (settings.getResolutionScale() + "x");
        String capLabel = settings.getFpsCap() == 0 ? "Uncap" : (settings.getFpsCap() + "fps");
        statusPill.setText((ready ? "● GameReady" : "○ Perlu Impor ISO")
                + " • " + settings.getPresetLabel()
                + " • " + resLabel
                + " • " + capLabel
                + " • " + settings.getAspectMode());
        playBtn.setEnabled(ready);
        playBtn.setAlpha(ready ? 1f : 0.55f);

        File logFile = new File(GameSettings.getGameFilesDir(this), "hm_sth_boot.log");
        footerLogText.setText("Dev-recomp: Reykhalifa  •  Log: " + (logFile.exists() ? (logFile.length() / 1024 + " KB") : "Belum ada"));
    }

    private void startGame() {
        settings.exportConfigIni(this);
        startActivity(new Intent(this, GameActivity.class));
    }

    private void pickDisc() {
        Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT);
        intent.addCategory(Intent.CATEGORY_OPENABLE);
        intent.setType("*/*");
        startActivityForResult(intent, REQ_IMPORT_DISC);
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (requestCode == REQ_IMPORT_DISC && resultCode == RESULT_OK && data != null) {
            Uri uri = data.getData();
            if (uri == null) return;
            importBtn.setEnabled(false);
            importBtn.setText("Mengimpor...");
            Executors.newSingleThreadExecutor().execute(() -> {
                String err = null;
                try {
                    DiscImporter.importDisc(this, uri, (pct, msg) -> runOnUiThread(() -> importBtn.setText(pct + "%")));
                } catch (Exception e) {
                    err = e.getMessage();
                }
                final String finalErr = err;
                runOnUiThread(() -> {
                    importBtn.setEnabled(true);
                    importBtn.setText("Impor ISO / BIN");
                    if (finalErr != null) {
                        Toast.makeText(this, "Gagal impor: " + finalErr, Toast.LENGTH_LONG).show();
                    } else {
                        Toast.makeText(this, "Impor selesai!", Toast.LENGTH_SHORT).show();
                    }
                    refreshState();
                });
            });
        }
    }

    private void copyBootLog() {
        File logFile = new File(GameSettings.getGameFilesDir(this), "hm_sth_boot.log");
        StringBuilder sb = new StringBuilder();
        sb.append("HM:STH (SLUS-20251) | Dev-recomp: Reykhalifa\n");
        if (logFile.exists()) {
            List<String> lines = new ArrayList<>();
            try (BufferedReader br = new BufferedReader(new FileReader(logFile))) {
                String line;
                while ((line = br.readLine()) != null) {
                    lines.add(line);
                    if (lines.size() > 150) lines.remove(0);
                }
            } catch (Exception ignored) {
            }
            for (String l : lines) sb.append(l).append('\n');
        } else {
            sb.append("hm_sth_boot.log belum ada.");
        }
        ClipboardManager cm = (ClipboardManager) getSystemService(Context.CLIPBOARD_SERVICE);
        if (cm != null) {
            cm.setPrimaryClip(ClipData.newPlainText("HM STH Log", sb.toString()));
            Toast.makeText(this, "Log disalin!", Toast.LENGTH_SHORT).show();
        }
    }

    private TextView makePillText(String text, String bgHex, String fgHex) {
        TextView tv = new TextView(this);
        tv.setText(text);
        tv.setTextSize(10.5f);
        tv.setTextColor(Color.parseColor(fgHex));
        tv.setTypeface(Typeface.create("sans-serif-medium", Typeface.NORMAL));
        GradientDrawable bg = new GradientDrawable();
        bg.setColor(Color.parseColor(bgHex));
        bg.setCornerRadius(dp(14));
        tv.setBackground(bg);
        tv.setPadding(dp(10), dp(4), dp(10), dp(4));
        return tv;
    }

    private Button makePillButton(String text, String bgHex, int fgColor, String strokeHex) {
        Button b = new Button(this);
        b.setText(text);
        b.setAllCaps(false);
        b.setTextColor(fgColor);
        b.setTextSize(13f);
        b.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        GradientDrawable bg = new GradientDrawable();
        bg.setColor(Color.parseColor(bgHex));
        bg.setCornerRadius(dp(24));
        if (strokeHex != null) bg.setStroke(dp(1), Color.parseColor(strokeHex));
        b.setBackground(bg);
        b.setPadding(dp(16), 0, dp(16), 0);
        return b;
    }

    private void applyImmersiveMode() {
        getWindow().getDecorView().setSystemUiVisibility(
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
