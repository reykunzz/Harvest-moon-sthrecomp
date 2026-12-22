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
import android.widget.LinearLayout;
import android.widget.ProgressBar;
import android.widget.ScrollView;
import android.widget.TextView;
import android.widget.Toast;

import java.io.File;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;

/**
 * Clean landscape launcher for Harvest Moon: Save the Homeland (SLUS-20251).
 * Handles first-run .bin/.iso import directly into app-private storage (no manual copying).
 */
public class LauncherActivity extends Activity {

    private static final int REQ_IMPORT_DISC = 1001;

    private GameSettings settings;
    private TextView titleText;
    private TextView subtitleText;
    private TextView statusText;
    private TextView logText;
    private ProgressBar progressBar;
    private Button playButton;
    private Button importButton;
    private Button settingsButton;
    private Button copyLogButton;
    private final StringBuilder logBuffer = new StringBuilder();
    private boolean importing = false;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        settings = new GameSettings(this);
        buildUi();
        appendLog("Launcher ready. Storage: " + GameSettings.getGameFilesDir(this).getAbsolutePath());
        refreshState();
    }

    @Override
    protected void onResume() {
        super.onResume();
        refreshState();
    }

    private void buildUi() {
        LinearLayout root = new LinearLayout(this);
        root.setOrientation(LinearLayout.VERTICAL);
        root.setBackgroundColor(Color.parseColor("#111715"));
        root.setPadding(dp(22), dp(16), dp(22), dp(16));

        // Header row
        LinearLayout header = new LinearLayout(this);
        header.setOrientation(LinearLayout.HORIZONTAL);
        header.setGravity(Gravity.CENTER_VERTICAL);

        LinearLayout titleCol = new LinearLayout(this);
        titleCol.setOrientation(LinearLayout.VERTICAL);
        titleCol.setLayoutParams(new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        titleText = new TextView(this);
        titleText.setText("Harvest Moon: Save the Homeland");
        titleText.setTextColor(Color.parseColor("#F1F5F2"));
        titleText.setTextSize(20f);
        titleText.setTypeface(Typeface.DEFAULT_BOLD);

        subtitleText = new TextView(this);
        subtitleText.setTextColor(Color.parseColor("#9CB3A6"));
        subtitleText.setTextSize(12f);

        titleCol.addView(titleText);
        titleCol.addView(subtitleText);

        settingsButton = makeButton("#2A3B34", "#F1F5F2");
        settingsButton.setOnClickListener(v -> startActivity(new Intent(this, SettingsActivity.class)));

        header.addView(titleCol);
        header.addView(settingsButton);
        root.addView(header);

        // Main content split (status/buttons left, log right)
        LinearLayout body = new LinearLayout(this);
        body.setOrientation(LinearLayout.HORIZONTAL);
        LinearLayout.LayoutParams bodyLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, 0, 1f);
        bodyLp.topMargin = dp(12);
        body.setLayoutParams(bodyLp);

        // Left panel
        LinearLayout left = new LinearLayout(this);
        left.setOrientation(LinearLayout.VERTICAL);
        left.setBackground(roundRect("#19231F", 12));
        left.setPadding(dp(16), dp(14), dp(16), dp(14));
        LinearLayout.LayoutParams leftLp = new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.MATCH_PARENT, 1.05f);
        leftLp.rightMargin = dp(12);
        left.setLayoutParams(leftLp);

        statusText = new TextView(this);
        statusText.setTextColor(Color.parseColor("#D8E6DE"));
        statusText.setTextSize(13f);
        statusText.setTextIsSelectable(true);
        left.addView(statusText);

        progressBar = new ProgressBar(this, null, android.R.attr.progressBarStyleHorizontal);
        progressBar.setMax(100);
        progressBar.setProgress(0);
        progressBar.setVisibility(View.GONE);
        LinearLayout.LayoutParams pbLp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, dp(10));
        pbLp.topMargin = dp(10);
        progressBar.setLayoutParams(pbLp);
        left.addView(progressBar);

        View spacer = new View(this);
        spacer.setLayoutParams(new LinearLayout.LayoutParams(1, 0, 1f));
        left.addView(spacer);

        playButton = makeButton("#2E8B57", "#FFFFFF");
        LinearLayout.LayoutParams playLp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, dp(48));
        playLp.bottomMargin = dp(8);
        playButton.setLayoutParams(playLp);
        playButton.setOnClickListener(v -> launchGame());

        importButton = makeButton("#3A5248", "#F1F5F2");
        LinearLayout.LayoutParams impLp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, dp(44));
        importButton.setLayoutParams(impLp);
        importButton.setOnClickListener(v -> openDiscPicker());

        left.addView(playButton);
        left.addView(importButton);
        body.addView(left);

        // Right panel (log + one-tap SALIN)
        LinearLayout right = new LinearLayout(this);
        right.setOrientation(LinearLayout.VERTICAL);
        right.setBackground(roundRect("#141C19", 12));
        right.setPadding(dp(12), dp(10), dp(12), dp(10));
        right.setLayoutParams(new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.MATCH_PARENT, 0.95f));

        LinearLayout logHeader = new LinearLayout(this);
        logHeader.setOrientation(LinearLayout.HORIZONTAL);
        logHeader.setGravity(Gravity.CENTER_VERTICAL);

        TextView logTitle = new TextView(this);
        logTitle.setText("LOG");
        logTitle.setTextColor(Color.parseColor("#8CA698"));
        logTitle.setTextSize(11f);
        logTitle.setTypeface(Typeface.MONOSPACE, Typeface.BOLD);
        logTitle.setLayoutParams(new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        copyLogButton = makeButton("#2A3B34", "#D8E6DE");
        copyLogButton.setTextSize(11f);
        copyLogButton.setPadding(dp(12), dp(4), dp(12), dp(4));
        copyLogButton.setOnClickListener(v -> copyLog());

        logHeader.addView(logTitle);
        logHeader.addView(copyLogButton);
        right.addView(logHeader);

        ScrollView scroll = new ScrollView(this);
        LinearLayout.LayoutParams scLp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, 0, 1f);
        scLp.topMargin = dp(6);
        scroll.setLayoutParams(scLp);

        logText = new TextView(this);
        logText.setTextColor(Color.parseColor("#B8CEC2"));
        logText.setTextSize(11f);
        logText.setTypeface(Typeface.MONOSPACE);
        logText.setTextIsSelectable(true);
        scroll.addView(logText);
        right.addView(scroll);

        body.addView(right);
        root.addView(body);

        setContentView(root);
    }

    private void refreshState() {
        boolean id = settings.isIndonesian();
        boolean ready = GameSettings.isGameReady(this);

        subtitleText.setText("SLUS-20251 • " + settings.getPresetLabel()
                + " • " + (settings.isAutoResolution() ? "Auto-Res" : (settings.getResolutionScale() + "x"))
                + " • " + (settings.getFpsCap() == 0 ? "Uncapped" : (settings.getFpsCap() + " FPS")));

        settingsButton.setText(id ? "Setting" : "Settings");
        playButton.setText(id ? "MAINKAN" : "PLAY");
        importButton.setText(ready
                ? (id ? "Ganti / Import Ulang (.bin / .iso)" : "Re-import (.bin / .iso)")
                : (id ? "Import File Game (.bin / .iso)" : "Import Game File (.bin / .iso)"));
        copyLogButton.setText(id ? "SALIN" : "COPY");

        playButton.setEnabled(ready && !importing);
        playButton.setAlpha(ready && !importing ? 1.0f : 0.45f);
        importButton.setEnabled(!importing);

        if (ready) {
            File dir = GameSettings.getGameFilesDir(this);
            File iso = new File(dir, "hm_sth.iso");
            File elf = new File(dir, "SLUS_202.51");
            File iopDir = new File(dir, "IOP");
            int iopCount = (iopDir.isDirectory() && iopDir.list() != null) ? iopDir.list().length : 0;
            statusText.setText((id ? "Status: SIAP DIMAINKAN\n\n" : "Status: READY TO PLAY\n\n")
                    + "• SLUS_202.51: " + (elf.length() / 1024) + " KB\n"
                    + "• hm_sth.iso: " + (iso.length() / (1024 * 1024)) + " MB\n"
                    + "• IOP modules: " + iopCount + " file");
        } else {
            statusText.setText(id
                    ? "Status: File game belum di-import.\n\nTekan \"Import File Game (.bin / .iso)\" lalu pilih file Harvest Moon - Save the Homeland milikmu. Tidak perlu salin manual ke Android/data/."
                    : "Status: Game files not imported yet.\n\nTap \"Import Game File (.bin / .iso)\" and select your Harvest Moon - Save the Homeland image. No manual copying needed.");
        }
    }

    private void openDiscPicker() {
        Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT);
        intent.addCategory(Intent.CATEGORY_OPENABLE);
        intent.setType("*/*");
        startActivityForResult(intent, REQ_IMPORT_DISC);
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (requestCode == REQ_IMPORT_DISC && resultCode == RESULT_OK && data != null && data.getData() != null) {
            startImport(data.getData());
        }
    }

    private void startImport(Uri uri) {
        importing = true;
        progressBar.setVisibility(View.VISIBLE);
        progressBar.setProgress(0);
        refreshState();
        appendLog("Starting import from: " + uri.toString());

        new Thread(() -> {
            try {
                DiscImporter.ImportResult res = DiscImporter.importDisc(this, uri, (pct, msg) -> runOnUiThread(() -> {
                    progressBar.setProgress(pct);
                    statusText.setText(pct + "% — " + msg);
                }));
                runOnUiThread(() -> {
                    importing = false;
                    progressBar.setVisibility(View.GONE);
                    appendLog(res.summary);
                    Toast.makeText(this, res.success
                            ? (settings.isIndonesian() ? "Import selesai!" : "Import complete!")
                            : res.summary, Toast.LENGTH_LONG).show();
                    refreshState();
                });
            } catch (Exception e) {
                runOnUiThread(() -> {
                    importing = false;
                    progressBar.setVisibility(View.GONE);
                    String err = "ERROR: " + e.getMessage();
                    appendLog(err);
                    Toast.makeText(this, err, Toast.LENGTH_LONG).show();
                    refreshState();
                });
            }
        }).start();
    }

    private void launchGame() {
        settings.exportConfigIni(this);
        appendLog("Launching GameActivity...");
        Intent i = new Intent(this, GameActivity.class);
        startActivity(i);
    }

    private void copyLog() {
        ClipboardManager cm = (ClipboardManager) getSystemService(Context.CLIPBOARD_SERVICE);
        if (cm != null) {
            cm.setPrimaryClip(ClipData.newPlainText("HM STH Log", logBuffer.toString()));
            Toast.makeText(this, settings.isIndonesian() ? "Log disalin" : "Log copied", Toast.LENGTH_SHORT).show();
        }
    }

    private void appendLog(String line) {
        String ts = new SimpleDateFormat("HH:mm:ss", Locale.US).format(new Date());
        logBuffer.append('[').append(ts).append("] ").append(line).append('\n');
        if (logText != null) logText.setText(logBuffer.toString());
    }

    private Button makeButton(String bgHex, String fgHex) {
        Button b = new Button(this);
        b.setAllCaps(false);
        b.setTextColor(Color.parseColor(fgHex));
        b.setBackground(roundRect(bgHex, 8));
        b.setTextSize(13f);
        return b;
    }

    private GradientDrawable roundRect(String hex, int radiusDp) {
        GradientDrawable d = new GradientDrawable();
        d.setColor(Color.parseColor(hex));
        d.setCornerRadius(dp(radiusDp));
        return d;
    }

    private int dp(int v) {
        return Math.round(v * getResources().getDisplayMetrics().density);
    }
}
