package com.ps2x.runner;

import android.app.Activity;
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
import android.widget.ScrollView;
import android.widget.SeekBar;
import android.widget.Switch;
import android.widget.TextView;
import android.widget.Toast;

import java.io.BufferedInputStream;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;
import java.util.zip.ZipOutputStream;

/**
 * Settings screen inspired by Rumble-Racing-Android, HCTP-PS2Recomp, and GodHand-PS2Recomp.
 */
public class SettingsActivity extends Activity {

    private static final int REQ_BACKUP_SAVE = 2001;
    private static final int REQ_RESTORE_SAVE = 2002;

    private GameSettings settings;
    private LinearLayout container;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        settings = new GameSettings(this);
        buildUi();
    }

    private void buildUi() {
        boolean id = settings.isIndonesian();

        LinearLayout root = new LinearLayout(this);
        root.setOrientation(LinearLayout.VERTICAL);
        root.setBackgroundColor(Color.parseColor("#111715"));
        root.setPadding(dp(20), dp(14), dp(20), dp(14));

        // Top bar
        LinearLayout top = new LinearLayout(this);
        top.setOrientation(LinearLayout.HORIZONTAL);
        top.setGravity(Gravity.CENTER_VERTICAL);

        TextView title = new TextView(this);
        title.setText(id ? "Pengaturan Game" : "Game Settings");
        title.setTextColor(Color.parseColor("#F1F5F2"));
        title.setTextSize(18f);
        title.setTypeface(Typeface.DEFAULT_BOLD);
        title.setLayoutParams(new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Button backBtn = makeChip(id ? "Simpan & Kembali" : "Save & Back", "#2E8B57");
        backBtn.setOnClickListener(v -> {
            settings.exportConfigIni(this);
            finish();
        });

        top.addView(title);
        top.addView(backBtn);
        root.addView(top);

        ScrollView scroll = new ScrollView(this);
        LinearLayout.LayoutParams scLp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, 0, 1f);
        scLp.topMargin = dp(10);
        scroll.setLayoutParams(scLp);

        container = new LinearLayout(this);
        container.setOrientation(LinearLayout.VERTICAL);
        container.setPadding(dp(4), dp(4), dp(4), dp(12));
        scroll.addView(container);
        root.addView(scroll);

        // Language
        addSectionHeader(id ? "Umum / Bahasa" : "General / Language");
        addChoiceRow(id ? "Bahasa UI" : "UI Language",
                new String[]{ "Bahasa Indonesia", "English" },
                settings.isIndonesian() ? 0 : 1,
                idx -> {
                    settings.setLanguage(idx == 0 ? "id" : "en");
                    buildUi();
                });

        // Graphics
        addSectionHeader(id ? "Grafis & Performa (Mali-G72 Default: Low)" : "Graphics & Performance (Mali-G72 Default: Low)");
        addChoiceRow(id ? "Preset Grafis" : "Graphics Preset",
                new String[]{ "Very Low", "Low", "Medium", "High", "Ultra" },
                indexOf(GameSettings.PRESETS, settings.getPreset()),
                idx -> settings.setPreset(GameSettings.PRESETS[idx]));

        addSwitchRow(id ? "Auto-Resolution (disarankan)" : "Auto-Resolution (recommended)",
                settings.isAutoResolution(),
                settings::setAutoResolution);

        addChoiceRow(id ? "Skala Resolusi Manual" : "Manual Resolution Scale",
                new String[]{ "0.5x", "0.75x", "1.0x", "1.25x", "1.5x", "2.0x" },
                indexOfFloat(GameSettings.RES_SCALES, settings.getResolutionScale()),
                idx -> settings.setResolutionScale(GameSettings.RES_SCALES[idx]));

        addChoiceRow(id ? "Batas FPS" : "FPS Cap",
                new String[]{ "30 FPS", "60 FPS", id ? "Tanpa Batas" : "Uncapped" },
                indexOfInt(GameSettings.FPS_CAPS, settings.getFpsCap()),
                idx -> settings.setFpsCap(GameSettings.FPS_CAPS[idx]));

        addSwitchRow(id ? "Tampilkan HUD Diagnostik & Tombol SALIN" : "Show Diagnostic HUD & COPY Button",
                settings.isShowHud(),
                settings::setShowHud);

        // Audio
        addSectionHeader(id ? "Audio" : "Audio");
        addSwitchRow(id ? "Aktifkan Audio" : "Enable Audio",
                settings.isAudioEnabled(),
                settings::setAudioEnabled);
        addSeekRow(id ? "Volume Audio" : "Audio Volume",
                settings.getAudioVolume(), 0, 100, "%",
                settings::setAudioVolume);

        // Controls
        addSectionHeader(id ? "Kontrol Sentuh & Gamepad" : "Touch Controls & Gamepad");
        addSwitchRow(id ? "Tampilkan Kontrol Sentuh di Layar" : "Show On-Screen Touch Controls",
                settings.isTouchEnabled(),
                settings::setTouchEnabled);
        addSwitchRow(id ? "Sembunyikan Otomatis Jika Gamepad Terhubung" : "Auto-Hide Touch When Gamepad Connected",
                settings.isAutoHideTouchOnGamepad(),
                settings::setAutoHideTouchOnGamepad);
        addSeekRow(id ? "Transparansi Tombol" : "Button Opacity",
                settings.getTouchOpacity(), 20, 100, "%",
                settings::setTouchOpacity);
        addSeekRow(id ? "Ukuran Tombol" : "Button Scale",
                settings.getTouchScale(), 60, 140, "%",
                settings::setTouchScale);

        Button resetLayoutBtn = makeChip(id ? "Reset Posisi Tombol Sentuh" : "Reset Touch Control Layout", "#3A4B44");
        LinearLayout.LayoutParams rlLp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        rlLp.topMargin = dp(6);
        rlLp.bottomMargin = dp(10);
        resetLayoutBtn.setLayoutParams(rlLp);
        resetLayoutBtn.setOnClickListener(v -> {
            settings.resetControlLayout();
            Toast.makeText(this, id ? "Posisi tombol direset" : "Control layout reset", Toast.LENGTH_SHORT).show();
        });
        container.addView(resetLayoutBtn);

        // Save backup/restore
        addSectionHeader(id ? "Backup & Restore Save Data" : "Save Data Backup & Restore");
        LinearLayout saveRow = new LinearLayout(this);
        saveRow.setOrientation(LinearLayout.HORIZONTAL);
        Button backupBtn = makeChip(id ? "Backup Save (.zip)" : "Backup Saves (.zip)", "#2E5A4C");
        backupBtn.setOnClickListener(v -> {
            Intent intent = new Intent(Intent.ACTION_CREATE_DOCUMENT);
            intent.addCategory(Intent.CATEGORY_OPENABLE);
            intent.setType("application/zip");
            intent.putExtra(Intent.EXTRA_TITLE, "hm_sth_saves_backup.zip");
            startActivityForResult(intent, REQ_BACKUP_SAVE);
        });
        Button restoreBtn = makeChip(id ? "Restore Save (.zip)" : "Restore Saves (.zip)", "#3A5248");
        LinearLayout.LayoutParams rLp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        rLp.leftMargin = dp(10);
        restoreBtn.setLayoutParams(rLp);
        restoreBtn.setOnClickListener(v -> {
            Intent intent = new Intent(Intent.ACTION_OPEN_DOCUMENT);
            intent.addCategory(Intent.CATEGORY_OPENABLE);
            intent.setType("application/zip");
            startActivityForResult(intent, REQ_RESTORE_SAVE);
        });
        saveRow.addView(backupBtn);
        saveRow.addView(restoreBtn);
        container.addView(saveRow);

        setContentView(root);
    }

    @Override
    protected void onActivityResult(int requestCode, int resultCode, Intent data) {
        super.onActivityResult(requestCode, resultCode, data);
        if (resultCode != RESULT_OK || data == null || data.getData() == null) return;
        Uri uri = data.getData();
        if (requestCode == REQ_BACKUP_SAVE) {
            backupSaves(uri);
        } else if (requestCode == REQ_RESTORE_SAVE) {
            restoreSaves(uri);
        }
    }

    private void backupSaves(Uri targetUri) {
        File saveDir = new File(GameSettings.getGameFilesDir(this), "saves");
        if (!saveDir.exists()) saveDir.mkdirs();
        try (OutputStream os = getContentResolver().openOutputStream(targetUri);
             ZipOutputStream zos = new ZipOutputStream(new BufferedOutputStream(os))) {
            int count = zipDir(saveDir, "", zos);
            Toast.makeText(this, (settings.isIndonesian() ? "Backup selesai: " : "Backup complete: ") + count + " file", Toast.LENGTH_SHORT).show();
        } catch (Exception e) {
            Toast.makeText(this, "Backup error: " + e.getMessage(), Toast.LENGTH_LONG).show();
        }
    }

    private void restoreSaves(Uri sourceUri) {
        File saveDir = new File(GameSettings.getGameFilesDir(this), "saves");
        if (!saveDir.exists()) saveDir.mkdirs();
        int count = 0;
        byte[] buf = new byte[8192];
        try (InputStream is = getContentResolver().openInputStream(sourceUri);
             ZipInputStream zis = new ZipInputStream(new BufferedInputStream(is))) {
            ZipEntry entry;
            while ((entry = zis.getNextEntry()) != null) {
                if (entry.isDirectory()) continue;
                String name = entry.getName().replace("..", "");
                File dest = new File(saveDir, name);
                File parent = dest.getParentFile();
                if (parent != null && !parent.exists()) parent.mkdirs();
                try (FileOutputStream fos = new FileOutputStream(dest, false)) {
                    int n;
                    while ((n = zis.read(buf)) != -1) fos.write(buf, 0, n);
                }
                count++;
                zis.closeEntry();
            }
            Toast.makeText(this, (settings.isIndonesian() ? "Restore selesai: " : "Restore complete: ") + count + " file", Toast.LENGTH_SHORT).show();
        } catch (Exception e) {
            Toast.makeText(this, "Restore error: " + e.getMessage(), Toast.LENGTH_LONG).show();
        }
    }

    private int zipDir(File dir, String prefix, ZipOutputStream zos) throws Exception {
        File[] files = dir.listFiles();
        if (files == null) return 0;
        int count = 0;
        byte[] buf = new byte[8192];
        for (File f : files) {
            if (f.isDirectory()) {
                count += zipDir(f, prefix + f.getName() + "/", zos);
            } else {
                zos.putNextEntry(new ZipEntry(prefix + f.getName()));
                try (FileInputStream fis = new FileInputStream(f)) {
                    int n;
                    while ((n = fis.read(buf)) != -1) zos.write(buf, 0, n);
                }
                zos.closeEntry();
                count++;
            }
        }
        return count;
    }

    private void addSectionHeader(String text) {
        TextView tv = new TextView(this);
        tv.setText(text);
        tv.setTextColor(Color.parseColor("#88D4AB"));
        tv.setTextSize(13f);
        tv.setTypeface(Typeface.DEFAULT_BOLD);
        LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        lp.topMargin = dp(12);
        lp.bottomMargin = dp(6);
        tv.setLayoutParams(lp);
        container.addView(tv);
    }

    private void addSwitchRow(String label, boolean initial, BoolConsumer onChange) {
        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        row.setGravity(Gravity.CENTER_VERTICAL);
        row.setBackground(roundRect("#19231F", 8));
        row.setPadding(dp(12), dp(8), dp(12), dp(8));
        LinearLayout.LayoutParams rlp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        rlp.bottomMargin = dp(6);
        row.setLayoutParams(rlp);

        TextView tv = new TextView(this);
        tv.setText(label);
        tv.setTextColor(Color.parseColor("#E6F0EA"));
        tv.setTextSize(13f);
        tv.setLayoutParams(new LinearLayout.LayoutParams(0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        Switch sw = new Switch(this);
        sw.setChecked(initial);
        sw.setOnCheckedChangeListener((btn, checked) -> onChange.accept(checked));

        row.addView(tv);
        row.addView(sw);
        container.addView(row);
    }

    private void addChoiceRow(String label, String[] options, int selectedIdx, IntConsumer onSelect) {
        LinearLayout box = new LinearLayout(this);
        box.setOrientation(LinearLayout.VERTICAL);
        box.setBackground(roundRect("#19231F", 8));
        box.setPadding(dp(12), dp(8), dp(12), dp(10));
        LinearLayout.LayoutParams blp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        blp.bottomMargin = dp(6);
        box.setLayoutParams(blp);

        TextView tv = new TextView(this);
        tv.setText(label);
        tv.setTextColor(Color.parseColor("#E6F0EA"));
        tv.setTextSize(13f);
        box.addView(tv);

        LinearLayout row = new LinearLayout(this);
        row.setOrientation(LinearLayout.HORIZONTAL);
        LinearLayout.LayoutParams rlp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        rlp.topMargin = dp(6);
        row.setLayoutParams(rlp);

        final Button[] buttons = new Button[options.length];
        for (int i = 0; i < options.length; i++) {
            final int idx = i;
            Button b = makeChip(options[i], idx == selectedIdx ? "#2E8B57" : "#2A3B34");
            LinearLayout.LayoutParams lp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.WRAP_CONTENT, dp(34));
            lp.rightMargin = dp(6);
            b.setLayoutParams(lp);
            b.setTextSize(11f);
            b.setOnClickListener(v -> {
                for (int j = 0; j < buttons.length; j++) {
                    buttons[j].setBackground(roundRect(j == idx ? "#2E8B57" : "#2A3B34", 7));
                }
                onSelect.accept(idx);
            });
            buttons[i] = b;
            row.addView(b);
        }
        box.addView(row);
        container.addView(box);
    }

    private void addSeekRow(String label, int initial, int min, int max, String unit, IntConsumer onChange) {
        LinearLayout box = new LinearLayout(this);
        box.setOrientation(LinearLayout.VERTICAL);
        box.setBackground(roundRect("#19231F", 8));
        box.setPadding(dp(12), dp(8), dp(12), dp(8));
        LinearLayout.LayoutParams blp = new LinearLayout.LayoutParams(ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        blp.bottomMargin = dp(6);
        box.setLayoutParams(blp);

        TextView tv = new TextView(this);
        tv.setText(label + ": " + initial + unit);
        tv.setTextColor(Color.parseColor("#E6F0EA"));
        tv.setTextSize(13f);
        box.addView(tv);

        SeekBar sb = new SeekBar(this);
        sb.setMax(max - min);
        sb.setProgress(Math.max(0, initial - min));
        sb.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() {
            @Override public void onProgressChanged(SeekBar seekBar, int progress, boolean fromUser) {
                int val = min + progress;
                tv.setText(label + ": " + val + unit);
                if (fromUser) onChange.accept(val);
            }
            @Override public void onStartTrackingTouch(SeekBar seekBar) {}
            @Override public void onStopTrackingTouch(SeekBar seekBar) {}
        });
        box.addView(sb);
        container.addView(box);
    }

    private Button makeChip(String text, String colorHex) {
        Button b = new Button(this);
        b.setText(text);
        b.setAllCaps(false);
        b.setTextColor(Color.WHITE);
        b.setBackground(roundRect(colorHex, 7));
        b.setPadding(dp(12), dp(4), dp(12), dp(4));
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

    private static int indexOf(String[] arr, String val) {
        for (int i = 0; i < arr.length; i++) if (arr[i].equals(val)) return i;
        return 1;
    }

    private static int indexOfFloat(float[] arr, float val) {
        for (int i = 0; i < arr.length; i++) if (Math.abs(arr[i] - val) < 0.01f) return i;
        return 2;
    }

    private static int indexOfInt(int[] arr, int val) {
        for (int i = 0; i < arr.length; i++) if (arr[i] == val) return i;
        return 1;
    }

    private interface BoolConsumer { void accept(boolean v); }
    private interface IntConsumer { void accept(int v); }
}
