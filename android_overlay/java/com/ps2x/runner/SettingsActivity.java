package com.ps2x.runner;

import android.app.Activity;
import android.graphics.Color;
import android.graphics.Typeface;
import android.graphics.drawable.GradientDrawable;
import android.os.Bundle;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.ScrollView;
import android.widget.Switch;
import android.widget.TextView;
import android.widget.Toast;

/**
 * Modern native Android frosted cream-parchment settings screen over the meadow background.
 */
public class SettingsActivity extends Activity {

    private GameSettings settings;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        settings = new GameSettings(this);
        applyImmersiveMode();
        setContentView(buildUi());
    }

    private View buildUi() {
        FrameLayout root = new FrameLayout(this);

        ImageView bgImg = new ImageView(this);
        bgImg.setScaleType(ImageView.ScaleType.CENTER_CROP);
        int bgRes = getResources().getIdentifier("launcher_bg", "drawable", getPackageName());
        if (bgRes != 0) {
            bgImg.setImageResource(bgRes);
        } else {
            bgImg.setBackgroundColor(Color.parseColor("#88A97C"));
        }
        root.addView(bgImg, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        View wash = new View(this);
        wash.setBackgroundColor(Color.parseColor("#441E2B18"));
        root.addView(wash, new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        LinearLayout card = new LinearLayout(this);
        card.setOrientation(LinearLayout.VERTICAL);
        GradientDrawable cbg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#F4F8F4E8"), Color.parseColor("#EDEFE8D6")});
        cbg.setCornerRadius(dp(22));
        cbg.setStroke(dp(1), Color.parseColor("#CCFFFFFF"));
        card.setBackground(cbg);
        card.setElevation(dp(10));
        card.setPadding(dp(24), dp(16), dp(24), dp(16));

        // Header
        LinearLayout header = new LinearLayout(this);
        header.setOrientation(LinearLayout.HORIZONTAL);
        header.setGravity(Gravity.CENTER_VERTICAL);

        TextView back = new TextView(this);
        back.setText("←");
        back.setTextSize(19f);
        back.setTextColor(Color.parseColor("#2A3B22"));
        back.setPadding(0, 0, dp(10), 0);
        back.setOnClickListener(v -> finish());
        header.addView(back);

        TextView title = new TextView(this);
        title.setText("Pengaturan");
        title.setTextSize(19f);
        title.setTextColor(Color.parseColor("#2A3B22"));
        title.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        header.addView(title, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Button closeBtn = new Button(this);
        closeBtn.setText("✕");
        closeBtn.setTextSize(15f);
        closeBtn.setTextColor(Color.parseColor("#3E4C36"));
        closeBtn.setBackgroundColor(Color.TRANSPARENT);
        closeBtn.setOnClickListener(v -> finish());
        header.addView(closeBtn, new LinearLayout.LayoutParams(dp(36), dp(36)));
        card.addView(header);

        card.addView(makeDivider());

        ScrollView scroll = new ScrollView(this);
        LinearLayout list = new LinearLayout(this);
        list.setOrientation(LinearLayout.VERTICAL);

        list.addView(makeChoiceRow("Kualitas Grafis",
                new String[]{"Very Low", "Low", "Medium", "High"},
                new String[]{"very_low", "low", "medium", "high"},
                settings.getPreset(),
                v -> { settings.setPreset(v); recreate(); }));
        list.addView(makeDivider());

        list.addView(makeChoiceRow("Resolusi",
                new String[]{"Auto", "1x", "1.5x", "2x"},
                new String[]{"auto", "1.0", "1.5", "2.0"},
                settings.isAutoResolution() ? "auto" : String.valueOf(settings.getResolutionScale()),
                v -> {
                    if ("auto".equals(v)) settings.setAutoResolution(true);
                    else { settings.setAutoResolution(false); settings.setResolutionScale(Float.parseFloat(v)); }
                    recreate();
                }));
        list.addView(makeDivider());

        list.addView(makeChoiceRow("Rasio Layar",
                new String[]{"4:3", "16:9"},
                new String[]{"4:3", "16:9"},
                settings.getAspectMode(),
                v -> { settings.setAspectMode(v); recreate(); }));
        list.addView(makeDivider());

        list.addView(makeChoiceRow("Batas FPS",
                new String[]{"30fps", "60fps", "Uncap"},
                new String[]{"30", "60", "0"},
                String.valueOf(settings.getFpsCap()),
                v -> { settings.setFpsCap(Integer.parseInt(v)); recreate(); }));
        list.addView(makeDivider());

        list.addView(makeSwitchRow("Analog Virtual (Joystick)", settings.isAnalogStickEnabled(),
                checked -> settings.setAnalogStickEnabled(checked)));
        list.addView(makeSwitchRow("Tampilkan Kontrol Sentuh", settings.isTouchEnabled(),
                checked -> settings.setTouchEnabled(checked)));
        list.addView(makeSwitchRow("Tampilkan HUD & SALIN", settings.isShowHud(),
                checked -> settings.setShowHud(checked)));
        list.addView(makeSwitchRow("Audio Aktif", settings.isAudioEnabled(),
                checked -> settings.setAudioEnabled(checked)));

        // Bottom actions
        LinearLayout utilRow = new LinearLayout(this);
        utilRow.setOrientation(LinearLayout.HORIZONTAL);
        utilRow.setGravity(Gravity.CENTER_VERTICAL);
        utilRow.setPadding(0, dp(12), 0, dp(2));

        Button resetBtn = makePill("Reset Posisi Tombol", "#DDE2D6C0", Color.parseColor("#2E3D26"));
        resetBtn.setOnClickListener(v -> {
            settings.resetControlLayout();
            Toast.makeText(this, "Posisi tombol direset!", Toast.LENGTH_SHORT).show();
        });
        utilRow.addView(resetBtn, new LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(36)));

        View spacer = new View(this);
        utilRow.addView(spacer, new LinearLayout.LayoutParams(0, 1, 1f));

        Button saveBtn = makePill("Simpan", "#F0588D45", Color.WHITE);
        saveBtn.setOnClickListener(v -> {
            settings.exportConfigIni(this);
            Toast.makeText(this, "Pengaturan disimpan!", Toast.LENGTH_SHORT).show();
            finish();
        });
        utilRow.addView(saveBtn, new LinearLayout.LayoutParams(dp(116), dp(38)));
        list.addView(utilRow);

        scroll.addView(list);
        card.addView(scroll, new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT));

        FrameLayout.LayoutParams clp = new FrameLayout.LayoutParams(dp(520), ViewGroup.LayoutParams.WRAP_CONTENT, Gravity.CENTER);
        clp.setMargins(dp(20), dp(16), dp(20), dp(48));
        root.addView(card, clp);

        root.setOnApplyWindowInsetsListener((v, insets) -> {
            clp.bottomMargin = Math.max(dp(18), insets.getSystemWindowInsetBottom() + dp(12));
            card.setLayoutParams(clp);
            return insets;
        });

        return root;
    }

    private View makeDivider() {
        View d = new View(this);
        d.setBackgroundColor(Color.parseColor("#2234422B"));
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, 1);
        lp.topMargin = dp(2);
        lp.bottomMargin = dp(2);
        d.setLayoutParams(lp);
        return d;
    }

    private interface OnPick { void pick(String value); }
    private interface OnToggle { void toggle(boolean checked); }

    private View makeChoiceRow(String label, String[] labels, String[] values, String active, OnPick cb) {
        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setPadding(0, dp(7), 0, dp(7));

        TextView tv = new TextView(this);
        tv.setText(label);
        tv.setTextColor(Color.parseColor("#2D3B26"));
        tv.setTextSize(13.5f);
        row.addView(tv, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        LinearLayout pills = new LinearLayout(this);
        pills.setOrientation(LinearLayout.HORIZONTAL);
        for (int i = 0; i < labels.length; i++) {
            final String val = values[i];
            boolean sel = val.equals(active);
            Button b = makePill(labels[i], sel ? "#F0588D45" : "#80DAD8C8",
                    sel ? Color.WHITE : Color.parseColor("#35422D"));
            b.setTextSize(11f);
            b.setOnClickListener(v -> cb.pick(val));
            LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(29));
            lp.leftMargin = dp(5);
            pills.addView(b, lp);
        }
        row.addView(pills);
        return row;
    }

    private View makeSwitchRow(String label, boolean initial, OnToggle cb) {
        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setPadding(0, dp(6), 0, dp(6));

        TextView tv = new TextView(this);
        tv.setText(label);
        tv.setTextColor(Color.parseColor("#2D3B26"));
        tv.setTextSize(13.5f);
        row.addView(tv, new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Switch sw = new Switch(this);
        sw.setChecked(initial);
        sw.setOnCheckedChangeListener((b, isChecked) -> cb.toggle(isChecked));
        row.addView(sw);
        return row;
    }

    private Button makePill(String text, String bgHex, int fgColor) {
        Button b = new Button(this);
        b.setText(text);
        b.setAllCaps(false);
        b.setTextColor(fgColor);
        b.setTextSize(12f);
        b.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        GradientDrawable bg = new GradientDrawable();
        bg.setColor(Color.parseColor(bgHex));
        bg.setCornerRadius(dp(16));
        b.setBackground(bg);
        b.setPadding(dp(12), 0, dp(12), 0);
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
