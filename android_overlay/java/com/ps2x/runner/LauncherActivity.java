package com.ps2x.runner;

import android.app.Activity;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.Intent;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.Shader;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowInsets;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.ImageView;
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
 * Uses real meadow background artwork, frosted-glass pill buttons with custom vector icons,
 * and DeX-safe bottom inset handling so the footer bar never hides behind the taskbar.
 */
public class LauncherActivity extends Activity {

    private static final int REQ_IMPORT_DISC = 1001;

    private GameSettings settings;
    private TextView statusPill;
    private TextView footerLogText;
    private View playBtn;
    private TextView playLabel;
    private View importBtn;
    private TextView importLabel;
    private FrameLayout.LayoutParams footerLp;
    private LinearLayout mainRow;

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

        // 1. Real meadow farmhouse artwork
        ImageView bgImg = new ImageView(this);
        bgImg.setScaleType(ImageView.ScaleType.CENTER_CROP);
        int bgRes = getResources().getIdentifier("launcher_bg", "drawable", getPackageName());
        if (bgRes != 0) {
            bgImg.setImageResource(bgRes);
        } else {
            GradientDrawable fallback = new GradientDrawable(
                    GradientDrawable.Orientation.TOP_BOTTOM,
                    new int[]{Color.parseColor("#8CC3D9"), Color.parseColor("#C7DFB8"), Color.parseColor("#6E9D57")});
            bgImg.setBackground(fallback);
        }
        root.addView(bgImg, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        // 2. Soft readability scrim (gentle sage/olive vignette on left & bottom)
        View scrim = new View(this);
        GradientDrawable scrimGrad = new GradientDrawable(
                GradientDrawable.Orientation.LEFT_RIGHT,
                new int[]{
                        Color.parseColor("#6B263520"),
                        Color.parseColor("#24263520"),
                        Color.parseColor("#18263520")
                });
        scrim.setBackground(scrimGrad);
        root.addView(scrim, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        // 3. Center split layout
        mainRow = new LinearLayout(this);
        mainRow.setOrientation(LinearLayout.HORIZONTAL);
        mainRow.setGravity(Gravity.CENTER_VERTICAL);
        mainRow.setPadding(dp(38), dp(22), dp(38), dp(84));

        // Left column: wheat emblem + title + badges
        LinearLayout left = new LinearLayout(this);
        left.setOrientation(LinearLayout.VERTICAL);
        left.setGravity(Gravity.START | Gravity.CENTER_VERTICAL);

        LinearLayout titleRow = new LinearLayout(this);
        titleRow.setOrientation(LinearLayout.HORIZONTAL);
        titleRow.setGravity(Gravity.CENTER_VERTICAL);

        WheatEmblemView emblem = new WheatEmblemView(this);
        LinearLayout.LayoutParams embLp = new LinearLayout.LayoutParams(dp(42), dp(42));
        embLp.rightMargin = dp(10);
        titleRow.addView(emblem, embLp);

        LinearLayout titleStack = new LinearLayout(this);
        titleStack.setOrientation(LinearLayout.VERTICAL);

        TextView overline = new TextView(this);
        overline.setText("HARVEST MOON");
        overline.setTextSize(12.5f);
        overline.setLetterSpacing(0.18f);
        overline.setTextColor(Color.parseColor("#FFF8E1"));
        overline.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        overline.setShadowLayer(6f, 0f, 1.5f, Color.parseColor("#881E2B19"));
        titleStack.addView(overline);

        TextView title = new TextView(this);
        title.setText("Save the Homeland");
        title.setTextSize(34f);
        title.setTextColor(Color.WHITE);
        title.setTypeface(Typeface.create("serif", Typeface.BOLD));
        title.setShadowLayer(10f, 0f, 2.5f, Color.parseColor("#991E2B19"));
        titleStack.addView(title);

        titleRow.addView(titleStack);
        left.addView(titleRow);

        // Badges row: SLUS-20251 + Dev-recomp: Reykhalifa
        LinearLayout badgeRow = new LinearLayout(this);
        badgeRow.setOrientation(LinearLayout.HORIZONTAL);
        badgeRow.setGravity(Gravity.CENTER_VERTICAL);
        LinearLayout.LayoutParams brLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        brLp.topMargin = dp(10);
        brLp.leftMargin = dp(4);

        badgeRow.addView(makePillText("SLUS-20251", "#DBEFEAD8", "#34422B", "#AAFFFFFF"));

        TextView devBadge = makePillText("Dev-recomp: Reykhalifa", "#C422301E", "#F5F7EC", "#55FFFFFF");
        LinearLayout.LayoutParams devLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        devLp.leftMargin = dp(8);
        badgeRow.addView(devBadge, devLp);
        left.addView(badgeRow, brLp);

        statusPill = makePillText("", "#BA202D1C", "#EAF4DE", "#4DFFFFFF");
        LinearLayout.LayoutParams spLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        spLp.topMargin = dp(10);
        spLp.leftMargin = dp(4);
        left.addView(statusPill, spLp);

        mainRow.addView(left, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1.3f));

        // Right column: frosted pill buttons with crisp vector icons (NO EMOJIS)
        LinearLayout right = new LinearLayout(this);
        right.setOrientation(LinearLayout.VERTICAL);
        right.setGravity(Gravity.CENTER);

        LinearLayout playContainer = makeFrostedActionButton(
                "play", "MAINKAN",
                new int[]{Color.parseColor("#EC649950"), Color.parseColor("#E64A7A3A")},
                Color.WHITE, "#88E6F7DC", 15.5f, v -> startGame());
        playBtn = playContainer;
        playLabel = (TextView) playContainer.getTag();
        playContainer.setElevation(dp(6));
        right.addView(playContainer, new LinearLayout.LayoutParams(dp(220), dp(50)));

        LinearLayout settingsContainer = makeFrostedActionButton(
                "gear", "Pengaturan",
                new int[]{Color.parseColor("#DDF9F6EE"), Color.parseColor("#CFE6E8DA")},
                Color.parseColor("#2A3823"), "#BBFFFFFF", 13.5f,
                v -> startActivity(new Intent(this, SettingsActivity.class)));
        settingsContainer.setElevation(dp(4));
        LinearLayout.LayoutParams sbLp = new LinearLayout.LayoutParams(dp(220), dp(44));
        sbLp.topMargin = dp(10);
        right.addView(settingsContainer, sbLp);

        LinearLayout importContainer = makeFrostedActionButton(
                "download", "Impor ISO / BIN",
                new int[]{Color.parseColor("#CCF3F1E8"), Color.parseColor("#C0DFE2D4")},
                Color.parseColor("#2A3823"), "#AAFFFFFF", 13.5f, v -> pickDisc());
        importBtn = importContainer;
        importLabel = (TextView) importContainer.getTag();
        importContainer.setElevation(dp(4));
        LinearLayout.LayoutParams ibLp = new LinearLayout.LayoutParams(dp(220), dp(44));
        ibLp.topMargin = dp(10);
        right.addView(importContainer, ibLp);

        mainRow.addView(right, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 0.85f));
        root.addView(mainRow, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        // 4. Bottom frosted status bar (DeX-safe margin)
        LinearLayout footer = new LinearLayout(this);
        footer.setOrientation(LinearLayout.HORIZONTAL);
        footer.setGravity(Gravity.CENTER_VERTICAL);
        GradientDrawable fbg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#E8F6F1E2"), Color.parseColor("#DCEAE3CE")});
        fbg.setCornerRadius(dp(20));
        fbg.setStroke(dp(1), Color.parseColor("#CCFFFFFF"));
        footer.setBackground(fbg);
        footer.setElevation(dp(5));
        footer.setPadding(dp(16), dp(6), dp(8), dp(6));

        footerLogText = new TextView(this);
        footerLogText.setTextColor(Color.parseColor("#313F29"));
        footerLogText.setTextSize(11f);
        footerLogText.setTypeface(Typeface.create("sans-serif-medium", Typeface.NORMAL));
        footer.addView(footerLogText, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Button copyLogBtn = new Button(this);
        copyLogBtn.setText("SALIN LOG");
        copyLogBtn.setAllCaps(false);
        copyLogBtn.setTextColor(Color.WHITE);
        copyLogBtn.setTextSize(10.5f);
        copyLogBtn.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        GradientDrawable cbg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#F062964E"), Color.parseColor("#EA4A7A3A")});
        cbg.setCornerRadius(dp(14));
        copyLogBtn.setBackground(cbg);
        copyLogBtn.setPadding(dp(14), 0, dp(14), 0);
        copyLogBtn.setOnClickListener(v -> copyBootLog());
        footer.addView(copyLogBtn, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(28)));

        footerLp = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT, Gravity.BOTTOM);
        footerLp.setMargins(dp(28), 0, dp(28), dp(52));
        root.addView(footer, footerLp);

        // Adjust bottom margin dynamically for navigation bar / Samsung DeX taskbar
        root.setOnApplyWindowInsetsListener((v, insets) -> {
            int bottomInset = insets.getSystemWindowInsetBottom();
            int safeBottom = Math.max(dp(18), bottomInset + dp(10));
            // On Samsung DeX, taskbar can still overlap when immersive inset reports 0
            if (isDexMode() && bottomInset == 0) {
                safeBottom = dp(58);
            }
            footerLp.bottomMargin = safeBottom;
            footer.setLayoutParams(footerLp);
            mainRow.setPadding(dp(38), dp(22), dp(38), safeBottom + dp(56));
            return insets;
        });

        return root;
    }

    private boolean isDexMode() {
        try {
            Object cfg = getResources().getConfiguration();
            String s = cfg.toString();
            return s.contains("dex") || s.contains("dMode=1") || getResources().getDisplayMetrics().widthPixels >= 1900 && getResources().getDisplayMetrics().density <= 1.6f;
        } catch (Exception ignored) {
            return false;
        }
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
        playLabel.setText("MAINKAN");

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
            importLabel.setText("Mengimpor...");
            Executors.newSingleThreadExecutor().execute(() -> {
                String err = null;
                try {
                    DiscImporter.importDisc(this, uri, (pct, msg) ->
                            runOnUiThread(() -> importLabel.setText(pct + "%")));
                } catch (Exception e) {
                    err = e.getMessage();
                }
                final String finalErr = err;
                runOnUiThread(() -> {
                    importBtn.setEnabled(true);
                    importLabel.setText("Impor ISO / BIN");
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

    private TextView makePillText(String text, String bgHex, String fgHex, String strokeHex) {
        TextView tv = new TextView(this);
        tv.setText(text);
        tv.setTextSize(10.5f);
        tv.setTextColor(Color.parseColor(fgHex));
        tv.setTypeface(Typeface.create("sans-serif-medium", Typeface.NORMAL));
        GradientDrawable bg = new GradientDrawable();
        bg.setColor(Color.parseColor(bgHex));
        bg.setCornerRadius(dp(14));
        if (strokeHex != null) bg.setStroke(dp(1), Color.parseColor(strokeHex));
        tv.setBackground(bg);
        tv.setPadding(dp(11), dp(4), dp(11), dp(4));
        return tv;
    }

    private LinearLayout makeFrostedActionButton(String iconType, String label, int[] colors, int fgColor,
                                                 String strokeHex, float textSp, View.OnClickListener onClick) {
        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER);
        row.setClickable(true);
        row.setFocusable(true);

        GradientDrawable bg = new GradientDrawable(GradientDrawable.Orientation.TOP_BOTTOM, colors);
        bg.setCornerRadius(dp(26));
        bg.setStroke(dp(1), Color.parseColor(strokeHex));
        row.setBackground(bg);

        SmallVectorIcon icon = new SmallVectorIcon(this, iconType, fgColor);
        LinearLayout.LayoutParams ilp = new LinearLayout.LayoutParams(dp(18), dp(18));
        ilp.rightMargin = dp(9);
        row.addView(icon, ilp);

        TextView tv = new TextView(this);
        tv.setText(label);
        tv.setTextColor(fgColor);
        tv.setTextSize(textSp);
        tv.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        row.addView(tv);
        row.setTag(tv);

        row.setOnClickListener(onClick);
        return row;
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

    /** Crisp golden wheat/padi badge emblem drawn natively in Canvas. */
    private static final class WheatEmblemView extends View {
        private final Paint fill = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Paint outline = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Paint stem = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Path p = new Path();

        WheatEmblemView(Context c) {
            super(c);
            outline.setStyle(Paint.Style.STROKE);
            outline.setStrokeJoin(Paint.Join.ROUND);
            outline.setStrokeCap(Paint.Cap.ROUND);
            stem.setStyle(Paint.Style.STROKE);
            stem.setStrokeCap(Paint.Cap.ROUND);
        }

        @Override
        protected void onDraw(Canvas c) {
            float w = getWidth(), h = getHeight();
            float cx = w * 0.5f, cy = h * 0.5f;

            // Soft olive badge disc so golden wheat always reads clearly over bright sky
            fill.setShader(new LinearGradient(0, 0, 0, h,
                    Color.parseColor("#993A4D2F"), Color.parseColor("#B3273620"), Shader.TileMode.CLAMP));
            c.drawCircle(cx, cy, w * 0.46f, fill);
            fill.setShader(null);

            outline.setColor(Color.parseColor("#AAFFF6DC"));
            outline.setStrokeWidth(Math.max(1.5f, w * 0.032f));
            c.drawCircle(cx, cy, w * 0.46f, outline);

            // Graceful curved wheat stalk (center vertical-diagonal arc)
            p.reset();
            p.moveTo(w * 0.34f, h * 0.80f);
            p.quadTo(w * 0.48f, h * 0.52f, w * 0.64f, h * 0.24f);
            stem.setShader(null);
            stem.setColor(Color.parseColor("#6E4B15"));
            stem.setStrokeWidth(w * 0.095f);
            c.drawPath(p, stem);
            stem.setColor(Color.parseColor("#F5C954"));
            stem.setStrokeWidth(w * 0.052f);
            c.drawPath(p, stem);

            // Plump paired golden wheat grains + top crown grain
            Shader grainGrad = new LinearGradient(w * 0.25f, h * 0.80f, w * 0.75f, h * 0.15f,
                    Color.parseColor("#E3A634"), Color.parseColor("#FFE891"), Shader.TileMode.CLAMP);
            fill.setShader(grainGrad);
            outline.setColor(Color.parseColor("#6E4B15"));
            outline.setStrokeWidth(Math.max(1.2f, w * 0.026f));

            // Left-side grains
            drawGrain(c, w * 0.42f, h * 0.64f, w * 0.23f, w * 0.105f, -122f);
            drawGrain(c, w * 0.49f, h * 0.50f, w * 0.22f, w * 0.10f, -118f);
            drawGrain(c, w * 0.56f, h * 0.36f, w * 0.20f, w * 0.092f, -112f);

            // Right-side grains
            drawGrain(c, w * 0.46f, h * 0.62f, w * 0.23f, w * 0.105f, -12f);
            drawGrain(c, w * 0.53f, h * 0.48f, w * 0.22f, w * 0.10f, -10f);
            drawGrain(c, w * 0.60f, h * 0.34f, w * 0.19f, w * 0.088f, -5f);

            // Top crown grain
            drawGrain(c, w * 0.63f, h * 0.24f, w * 0.18f, w * 0.088f, -62f);

            // Tiny small base leaf for unmistakable wheat/rice silhouette
            fill.setShader(null);
            fill.setColor(Color.parseColor("#A4C968"));
            outline.setColor(Color.parseColor("#476228"));
            outline.setStrokeWidth(Math.max(1f, w * 0.020f));
            drawGrain(c, w * 0.35f, h * 0.77f, w * 0.21f, w * 0.075f, -152f);
        }

        private void drawGrain(Canvas c, float x, float y, float len, float halfW, float deg) {
            c.save();
            c.translate(x, y);
            c.rotate(deg);
            p.reset();
            p.moveTo(0, 0);
            p.quadTo(len * 0.45f, -halfW, len, 0);
            p.quadTo(len * 0.45f, halfW, 0, 0);
            p.close();
            c.drawPath(p, fill);
            c.drawPath(p, outline);
            c.restore();
        }
    }

    /** Crisp vector icons for Play, Settings Gear, and Download/Import ISO (no emojis). */
    private static final class SmallVectorIcon extends View {
        private final String type;
        private final Paint fill = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Paint stroke = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Path p = new Path();

        SmallVectorIcon(Context c, String type, int color) {
            super(c);
            this.type = type;
            fill.setColor(color);
            fill.setStyle(Paint.Style.FILL);
            stroke.setColor(color);
            stroke.setStyle(Paint.Style.STROKE);
            stroke.setStrokeCap(Paint.Cap.ROUND);
            stroke.setStrokeJoin(Paint.Join.ROUND);
        }

        @Override
        protected void onDraw(Canvas c) {
            float w = getWidth(), h = getHeight();
            float cx = w * 0.5f, cy = h * 0.5f;
            stroke.setStrokeWidth(Math.max(2f, w * 0.10f));
            if ("play".equals(type)) {
                p.reset();
                p.moveTo(w * 0.24f, h * 0.14f);
                p.lineTo(w * 0.86f, h * 0.50f);
                p.lineTo(w * 0.24f, h * 0.86f);
                p.close();
                c.drawPath(p, fill);
            } else if ("gear".equals(type)) {
                for (int i = 0; i < 8; i++) {
                    double a = i * Math.PI / 4.0;
                    float x1 = (float) (cx + Math.cos(a) * w * 0.28f);
                    float y1 = (float) (cy + Math.sin(a) * h * 0.28f);
                    float x2 = (float) (cx + Math.cos(a) * w * 0.43f);
                    float y2 = (float) (cy + Math.sin(a) * h * 0.43f);
                    c.drawLine(x1, y1, x2, y2, stroke);
                }
                stroke.setStrokeWidth(Math.max(2.2f, w * 0.14f));
                c.drawCircle(cx, cy, w * 0.24f, stroke);
            } else if ("download".equals(type)) {
                c.drawLine(cx, h * 0.14f, cx, h * 0.64f, stroke);
                p.reset();
                p.moveTo(w * 0.28f, h * 0.44f);
                p.lineTo(cx, h * 0.66f);
                p.lineTo(w * 0.72f, h * 0.44f);
                c.drawPath(p, stroke);
                p.reset();
                p.moveTo(w * 0.18f, h * 0.66f);
                p.lineTo(w * 0.18f, h * 0.84f);
                p.lineTo(w * 0.82f, h * 0.84f);
                p.lineTo(w * 0.82f, h * 0.66f);
                c.drawPath(p, stroke);
            }
        }
    }
}
