package com.ps2x.runner;
import android.os.Handler;
import android.os.Looper;
import android.widget.ScrollView;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.List;


import android.app.ActivityManager;
import android.app.Dialog;
import android.app.NativeActivity;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.Context;
import android.content.Intent;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.Typeface;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.GradientDrawable;
import android.os.Build;
import android.os.Bundle;
import android.view.Gravity;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.view.WindowManager;
import android.widget.FrameLayout;
import android.widget.LinearLayout;
import android.widget.PopupWindow;
import android.widget.TextView;
import android.widget.Toast;

/**
 * NativeActivity wrapper hosting PS2Recomp's raylib runner plus a floating PopupWindow
 * so the frosted HUD, touch controls, Settings gear button, and Pause button stay visible on Samsung DeX.
 * Layout Edit mode is launched cleanly from inside the Settings gear menu.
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
    private LinearLayout topRightBar;
    private TextView doneEditPill;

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
            hudLp.setMargins(dp(14), dp(12), 0, 0);
            overlayRoot.addView(hudView, hudLp);
        }

        // Top-right frosted circular buttons matching gamepad icon style: [⚙]  [⏸]
        topRightBar = new LinearLayout(this);
        topRightBar.setOrientation(LinearLayout.HORIZONTAL);
        topRightBar.setGravity(Gravity.CENTER_VERTICAL);

        // Floating "Selesai" pill (ONLY visible while user is dragging buttons in Edit mode)
        doneEditPill = new TextView(this);
        doneEditPill.setText("Selesai");
        doneEditPill.setTextSize(12f);
        doneEditPill.setTextColor(Color.WHITE);
        doneEditPill.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
        GradientDrawable doneBg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#E6649950"), Color.parseColor("#E64A7A3A")});
        doneBg.setCornerRadius(dp(18));
        doneBg.setStroke(dp(1), Color.parseColor("#D9FFFFFF"));
        doneEditPill.setBackground(doneBg);
        doneEditPill.setPadding(dp(14), dp(7), dp(14), dp(7));
        doneEditPill.setVisibility(View.GONE);
        doneEditPill.setOnClickListener(v -> setEditMode(false));
        LinearLayout.LayoutParams dLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        dLp.rightMargin = dp(8);
        topRightBar.addView(doneEditPill, dLp);

        // Frosted Settings Gear button (replaces Edit pill)
        hmSetupLogOverlay(overlayRoot, topRightBar);
        FrameLayout gearBtn = makeFrostedCircleBtn("gear", v -> showSettingsMenu());
        topRightBar.addView(gearBtn, new LinearLayout.LayoutParams(dp(38), dp(38)));

        // Frosted Pause button (||)
        FrameLayout pauseBtn = makeFrostedCircleBtn("pause", v -> showPauseMenu());
        LinearLayout.LayoutParams pblp = new LinearLayout.LayoutParams(dp(38), dp(38));
        pblp.leftMargin = dp(8);
        topRightBar.addView(pauseBtn, pblp);

        FrameLayout.LayoutParams trLp = new FrameLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT,
                Gravity.TOP | Gravity.END);
        trLp.setMargins(0, dp(12), dp(14), 0);
        overlayRoot.addView(topRightBar, trLp);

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

    private FrameLayout makeFrostedCircleBtn(String iconType, View.OnClickListener onClick) {
        FrameLayout btn = new FrameLayout(this);
        GradientDrawable bg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#88F8FAF2"), Color.parseColor("#6AB2BCA8")});
        bg.setShape(GradientDrawable.OVAL);
        bg.setStroke(dp(1), Color.parseColor("#DCFFFFFF"));
        btn.setBackground(bg);

        TopBarIcon icon = new TopBarIcon(this, iconType, Color.parseColor("#FFFDF5"));
        btn.addView(icon, new FrameLayout.LayoutParams(dp(18), dp(18), Gravity.CENTER));
        btn.setOnClickListener(onClick);
        return btn;
    }

    private void setEditMode(boolean enabled) {
        if (touchOverlay != null) touchOverlay.setEditMode(enabled);
        if (doneEditPill != null) doneEditPill.setVisibility(enabled ? View.VISIBLE : View.GONE);
    }

    private void showSettingsMenu() {
        boolean isEditing = touchOverlay != null && touchOverlay.isEditMode();
        String editText = isEditing ? "Selesai Edit Posisi Tombol" : "Edit Posisi Tombol";
        showThemedCard(
                "Pengaturan",
                "Alat tampilan & kontrol permainan",
                new String[]{
                        editText,
                        "Pengaturan Grafis & Kontrol",
                        "Salin Diagnostik HUD"
                },
                new boolean[]{isEditing, false, false},
                new Runnable[]{
                        () -> {
                            boolean next = touchOverlay != null && !touchOverlay.isEditMode();
                            setEditMode(next);
                            if (next) {
                                Toast.makeText(this, "Geser tombol, lalu tekan Selesai.", Toast.LENGTH_SHORT).show();
                            }
                        },
                        () -> startActivity(new Intent(this, SettingsActivity.class)),
                        this::copyHudDiagnostics
                }
        );
    }

    private void showPauseMenu() {
        showThemedCard(
                "Permainan Dijeda",
                "Harvest Moon: Save the Homeland",
                new String[]{
                        "Lanjutkan",
                        "Kembali ke Launcher"
                },
                new boolean[]{true, false},
                new Runnable[]{
                        () -> {},
                        this::finish
                }
        );
    }

    private void showThemedCard(String title, String subtitle, String[] labels, boolean[] accent, Runnable[] actions) {
        final Dialog dialog = new Dialog(this);
        dialog.requestWindowFeature(Window.FEATURE_NO_TITLE);
        dialog.setCancelable(true);
        dialog.setCanceledOnTouchOutside(true);

        LinearLayout card = new LinearLayout(this);
        card.setOrientation(LinearLayout.VERTICAL);
        card.setPadding(dp(22), dp(18), dp(22), dp(18));
        GradientDrawable cardBg = new GradientDrawable(
                GradientDrawable.Orientation.TOP_BOTTOM,
                new int[]{Color.parseColor("#F5F1E4"), Color.parseColor("#EAE3CC")});
        cardBg.setCornerRadius(dp(22));
        cardBg.setStroke(dp(1), Color.parseColor("#E6FFFFFF"));
        card.setBackground(cardBg);

        // Header row with title + clean close button (X)
        LinearLayout header = new LinearLayout(this);
        header.setOrientation(LinearLayout.HORIZONTAL);
        header.setGravity(Gravity.CENTER_VERTICAL);

        LinearLayout titleWrap = new LinearLayout(this);
        titleWrap.setOrientation(LinearLayout.VERTICAL);

        TextView titleTv = new TextView(this);
        titleTv.setText(title);
        titleTv.setTextSize(19f);
        titleTv.setTextColor(Color.parseColor("#2E3D26"));
        titleTv.setTypeface(Typeface.create("serif", Typeface.BOLD));
        titleWrap.addView(titleTv);

        TextView subTv = new TextView(this);
        subTv.setText(subtitle);
        subTv.setTextSize(11.5f);
        subTv.setTextColor(Color.parseColor("#6B755E"));
        titleWrap.addView(subTv);

        header.addView(titleWrap, new LinearLayout.LayoutParams(
                0, ViewGroup.LayoutParams.WRAP_CONTENT, 1f));

        TextView closeBtn = new TextView(this);
        closeBtn.setText("\u00D7");
        closeBtn.setTextSize(22f);
        closeBtn.setTextColor(Color.parseColor("#546148"));
        closeBtn.setGravity(Gravity.CENTER);
        closeBtn.setPadding(dp(8), dp(2), dp(8), dp(2));
        closeBtn.setOnClickListener(v -> dialog.dismiss());
        header.addView(closeBtn, new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT));
        card.addView(header);

        // Warm divider line
        View divider = new View(this);
        divider.setBackgroundColor(Color.parseColor("#D5CEB4"));
        LinearLayout.LayoutParams divLp = new LinearLayout.LayoutParams(
                ViewGroup.LayoutParams.MATCH_PARENT, dp(1));
        divLp.setMargins(0, dp(12), 0, dp(12));
        card.addView(divider, divLp);

        // Pill action buttons matching Launcher & Settings palette
        for (int i = 0; i < labels.length; i++) {
            final int idx = i;
            boolean isPrimary = accent[i];
            TextView btn = new TextView(this);
            btn.setText(labels[i]);
            btn.setTextSize(14f);
            btn.setGravity(Gravity.CENTER);
            btn.setTypeface(Typeface.create("sans-serif-medium", Typeface.BOLD));
            btn.setPadding(dp(18), dp(11), dp(18), dp(11));

            GradientDrawable btnBg;
            if (isPrimary) {
                btnBg = new GradientDrawable(
                        GradientDrawable.Orientation.TOP_BOTTOM,
                        new int[]{Color.parseColor("#63974F"), Color.parseColor("#4B7939")});
                btnBg.setStroke(dp(1), Color.parseColor("#D9FFFFFF"));
                btn.setTextColor(Color.WHITE);
            } else {
                btnBg = new GradientDrawable(
                        GradientDrawable.Orientation.TOP_BOTTOM,
                        new int[]{Color.parseColor("#E6FFFFFF"), Color.parseColor("#D9F2EEE0")});
                btnBg.setStroke(dp(1), Color.parseColor("#CFC7AA"));
                btn.setTextColor(Color.parseColor("#2E3D26"));
            }
            btnBg.setCornerRadius(dp(24));
            btn.setBackground(btnBg);
            btn.setOnClickListener(v -> {
                dialog.dismiss();
                if (actions[idx] != null) actions[idx].run();
            });

            LinearLayout.LayoutParams bLp = new LinearLayout.LayoutParams(
                    ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.WRAP_CONTENT);
            if (i < labels.length - 1) bLp.bottomMargin = dp(8);
            card.addView(btn, bLp);
        }

        dialog.setContentView(card);
        Window win = dialog.getWindow();
        if (win != null) {
            win.setBackgroundDrawable(new ColorDrawable(Color.TRANSPARENT));
            win.setDimAmount(0.40f);
            win.setLayout(dp(320), ViewGroup.LayoutParams.WRAP_CONTENT);
            win.setGravity(Gravity.CENTER);
        }
        dialog.show();
    }

    private void copyHudDiagnostics() {
        ActivityManager am = (ActivityManager) getSystemService(Context.ACTIVITY_SERVICE);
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
        String report = "HM:STH (SLUS-20251)\n"
                + "Dev-recomp: Reykhalifa\n"
                + "Device: " + Build.MANUFACTURER + " " + Build.MODEL + " (Android " + Build.VERSION.RELEASE + ")\n"
                + "Preset: " + settings.getPresetLabel() + " | Res: " + resLabel + " | Cap: " + capLabel + "\n"
                + "Memory: " + memStr + "\n"
                + "GameReady: " + GameSettings.isGameReady(this);
        ClipboardManager cm = (ClipboardManager) getSystemService(Context.CLIPBOARD_SERVICE);
        if (cm != null) {
            cm.setPrimaryClip(ClipData.newPlainText("HM STH HUD", report));
            Toast.makeText(this, "Diagnostik disalin!", Toast.LENGTH_SHORT).show();
        }
    }

    private void showPopupNow() {
        if (overlayWindow == null || overlayWindow.isShowing() || isFinishing()) return;
        try {
            overlayWindow.showAtLocation(getWindow().getDecorView(), Gravity.NO_GRAVITY, 0, 0);
        } catch (Exception ignored) {
        }
    }

    private void refreshOverlayVisibility() {
        boolean showTouch = settings.isTouchEnabled(); // Always visible on Samsung DeX too
        int vis = showTouch ? View.VISIBLE : View.GONE;
        if (touchOverlay != null) touchOverlay.setVisibility(vis);
        if (topRightBar != null) topRightBar.setVisibility(View.VISIBLE);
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

    /** Frosted cream-white vector icons matching TouchOverlayView style (Gear + Pause). */
    private static final class TopBarIcon extends View {
        private final String type;
        private final Paint fill = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Paint stroke = new Paint(Paint.ANTI_ALIAS_FLAG);

        TopBarIcon(Context c, String type, int color) {
            super(c);
            this.type = type;
            setLayerType(LAYER_TYPE_SOFTWARE, null);
            fill.setColor(color);
            fill.setStyle(Paint.Style.FILL);
            fill.setShadowLayer(2.5f, 0f, 1f, Color.argb(90, 20, 28, 16));
            stroke.setColor(color);
            stroke.setStyle(Paint.Style.STROKE);
            stroke.setStrokeCap(Paint.Cap.ROUND);
            stroke.setShadowLayer(2.5f, 0f, 1f, Color.argb(90, 20, 28, 16));
        }

        @Override
        protected void onDraw(Canvas c) {
            float w = getWidth(), h = getHeight();
            float cx = w * 0.5f, cy = h * 0.5f;
            if ("gear".equals(type)) {
                stroke.setStrokeWidth(Math.max(2.2f, w * 0.145f));
                for (int i = 0; i < 8; i++) {
                    double a = i * Math.PI / 4.0;
                    float x1 = (float) (cx + Math.cos(a) * w * 0.27f);
                    float y1 = (float) (cy + Math.sin(a) * h * 0.27f);
                    float x2 = (float) (cx + Math.cos(a) * w * 0.43f);
                    float y2 = (float) (cy + Math.sin(a) * h * 0.43f);
                    c.drawLine(x1, y1, x2, y2, stroke);
                }
                stroke.setStrokeWidth(Math.max(2.4f, w * 0.16f));
                c.drawCircle(cx, cy, w * 0.24f, stroke);
            } else if ("pause".equals(type)) {
                c.drawRoundRect(w * 0.22f, h * 0.16f, w * 0.42f, h * 0.84f, w * 0.08f, w * 0.08f, fill);
                c.drawRoundRect(w * 0.58f, h * 0.16f, w * 0.78f, h * 0.84f, w * 0.08f, w * 0.08f, fill);
            }
        }
    }

    private Handler hmLogHandler;
    private Runnable hmLogRunnable;
    private TextView hmLogText;
    private TextView hmBackendBtn;
    private TextView hmZBypassBtn;
    private TextView hmTmeBtn;
    private TextView hmAbBtn;
    private FrameLayout hmLogPanel;
    private static final String HM_CFG_PATH = "/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_config.ini";
    private static final String HM_VK_LOG = "/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_vk.log";
    private static final String HM_BOOT_LOG = "/storage/emulated/0/Android/data/com.ps2x.runner/files/hm_sth_boot.log";


    private boolean hmReadKeyBool(String key) {
        try {
            File f = new File(HM_CFG_PATH);
            if (!f.exists()) return false;
            BufferedReader br = new BufferedReader(new InputStreamReader(new FileInputStream(f), "UTF-8"));
            String line;
            while ((line = br.readLine()) != null) {
                if (line.trim().equals(key + "=1")) { br.close(); return true; }
                if (line.trim().equals(key + "=0")) { br.close(); return false; }
            }
            br.close();
        } catch (Throwable ignored) {}
        return false;
    }

    private void hmWriteKey(String key, String val) {
        try {
            File f = new File(HM_CFG_PATH);
            List<String> lines = new ArrayList<>();
            boolean found = false;
            if (f.exists()) {
                BufferedReader br = new BufferedReader(new InputStreamReader(new FileInputStream(f), "UTF-8"));
                String line;
                while ((line = br.readLine()) != null) {
                    if (line.startsWith(key + "=")) { lines.add(key + "=" + val); found = true; }
                    else lines.add(line);
                }
                br.close();
            }
            if (!found) lines.add(key + "=" + val);
            StringBuilder sb = new StringBuilder();
            for (String l : lines) sb.append(l).append("\n");
            FileOutputStream fos = new FileOutputStream(f, false);
            fos.write(sb.toString().getBytes("UTF-8"));
            fos.close();
        } catch (Throwable t) {
            Toast.makeText(this, "Gagal simpan config: " + t.getMessage(), Toast.LENGTH_SHORT).show();
        }
    }

    private String hmReadBackend() {
        try {
            File f = new File(HM_CFG_PATH);
            if (!f.exists()) return "vulkan";
            BufferedReader br = new BufferedReader(new InputStreamReader(new FileInputStream(f), "UTF-8"));
            String line;
            while ((line = br.readLine()) != null) {
                if (line.trim().equals("gs_backend=cpu")) { br.close(); return "cpu"; }
                if (line.trim().equals("gs_backend=vulkan")) { br.close(); return "vulkan"; }
            }
            br.close();
        } catch (Throwable ignored) {}
        return "vulkan";
    }

    private void hmWriteBackend(String mode) {
        try {
            File f = new File(HM_CFG_PATH);
            List<String> lines = new ArrayList<>();
            boolean found = false;
            if (f.exists()) {
                BufferedReader br = new BufferedReader(new InputStreamReader(new FileInputStream(f), "UTF-8"));
                String line;
                while ((line = br.readLine()) != null) {
                    if (line.startsWith("gs_backend=")) {
                        lines.add("gs_backend=" + mode);
                        found = true;
                    } else {
                        lines.add(line);
                    }
                }
                br.close();
            }
            if (!found) lines.add("gs_backend=" + mode);
            StringBuilder sb = new StringBuilder();
            for (String l : lines) sb.append(l).append("\n");
            FileOutputStream fos = new FileOutputStream(f, false);
            fos.write(sb.toString().getBytes("UTF-8"));
            fos.close();
        } catch (Throwable t) {
            Toast.makeText(this, "Gagal simpan config: " + t.getMessage(), Toast.LENGTH_SHORT).show();
        }
    }

    private List<String> hmTailMatches(String path, String[] keys, int maxLines) {
        List<String> out = new ArrayList<>();
        try {
            File f = new File(path);
            if (!f.exists()) return out;
            long len = f.length();
            FileInputStream fis = new FileInputStream(f);
            if (len > 131072) fis.skip(len - 131072);
            BufferedReader br = new BufferedReader(new InputStreamReader(fis, "UTF-8"));
            String line;
            while ((line = br.readLine()) != null) {
                for (String k : keys) {
                    if (line.contains(k)) { out.add(line); break; }
                }
            }
            br.close();
        } catch (Throwable ignored) {}
        if (out.size() > maxLines) {
            return out.subList(out.size() - maxLines, out.size());
        }
        return out;
    }

    private String hmBuildLogSnapshot() {
        StringBuilder sb = new StringBuilder();
        sb.append("=== HM STH LIVE LOG | config=").append(hmReadBackend().toUpperCase()).append(" ===\n");
        List<String> vkStat = hmTailMatches(HM_VK_LOG, new String[]{"[hm-vk-stat"}, 6);
        List<String> vk3d = hmTailMatches(HM_VK_LOG, new String[]{"[hm-3d]", "EXCEPTION", "ERROR", "[hm-vk-skip-ct16]"}, 16);
        List<String> vkFb = hmTailMatches(HM_VK_LOG, new String[]{"[hm-vk-fb]"}, 4);
        List<String> boot = hmTailMatches(HM_BOOT_LOG, new String[]{"[hm-diligent]", "[HM_FADE]", "[HM_BUSY]", "[HM_DMA_SUB]", "[run:tick]"}, 8);
        sb.append("--- BOOT/GAME ---\n");
        for (String l : boot) sb.append(l).append("\n");
        sb.append("--- VK STAT ---\n");
        for (String l : vkStat) sb.append(l).append("\n");
        sb.append("--- 3D / SKIP / ERR ---\n");
        for (String l : vk3d) sb.append(l).append("\n");
        sb.append("--- FALLBACK ---\n");
        for (String l : vkFb) sb.append(l).append("\n");
        return sb.toString();
    }

    private TextView hmMakePill(String text, int bgColor, View.OnClickListener onClick) {
        TextView tv = new TextView(this);
        tv.setText(text);
        tv.setTextColor(Color.WHITE);
        tv.setTextSize(10f);
        tv.setTypeface(Typeface.DEFAULT_BOLD);
        tv.setPadding(dp(10), dp(6), dp(10), dp(6));
        tv.setBackgroundColor(bgColor);
        tv.setOnClickListener(onClick);
        return tv;
    }

    private void hmSetupLogOverlay(FrameLayout root, LinearLayout topRightBar) {
        TextView logBtn = hmMakePill("LOG", 0xCC1E293B, v -> {
            if (hmLogPanel == null) return;
            boolean show = hmLogPanel.getVisibility() != View.VISIBLE;
            hmLogPanel.setVisibility(show ? View.VISIBLE : View.GONE);
            if (show && hmLogText != null) hmLogText.setText(hmBuildLogSnapshot());
        });
        LinearLayout.LayoutParams lbp = new LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT);
        lbp.setMargins(0, 0, dp(8), 0);
        topRightBar.addView(logBtn, lbp);

        hmLogPanel = new FrameLayout(this);
        hmLogPanel.setBackgroundColor(0xE00B1120);
        hmLogPanel.setVisibility(View.GONE);

        LinearLayout inner = new LinearLayout(this);
        inner.setOrientation(LinearLayout.VERTICAL);
        inner.setPadding(dp(8), dp(8), dp(8), dp(8));

        LinearLayout btns = new LinearLayout(this);
        btns.setOrientation(LinearLayout.HORIZONTAL);

        TextView copyBtn = hmMakePill("SALIN", 0xFF059669, v -> {
            String txt = hmBuildLogSnapshot();
            ClipboardManager cm = (ClipboardManager) getSystemService(Context.CLIPBOARD_SERVICE);
            if (cm != null) {
                cm.setPrimaryClip(ClipData.newPlainText("hm_sth_log", txt));
                Toast.makeText(this, "Log disalin! Tinggal paste.", Toast.LENGTH_SHORT).show();
            }
        });
        LinearLayout.LayoutParams cp = new LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT);
        cp.setMargins(0, 0, dp(6), 0);
        btns.addView(copyBtn, cp);

        hmBackendBtn = hmMakePill("GS: " + hmReadBackend().toUpperCase(), 0xFF2563EB, v -> {
            String next = hmReadBackend().equals("vulkan") ? "cpu" : "vulkan";
            hmWriteBackend(next);
            hmBackendBtn.setText("GS: " + next.toUpperCase());
            Toast.makeText(this, "Diubah ke " + next.toUpperCase() + " — restart app!", Toast.LENGTH_LONG).show();
        });
        LinearLayout.LayoutParams bp2 = new LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT);
        bp2.setMargins(0, 0, dp(6), 0);
        btns.addView(hmBackendBtn, bp2);

        hmZBypassBtn = hmMakePill(hmReadKeyBool("z_bypass") ? "Z: BYP" : "Z: NORM", 0xFFD97706, v -> {
            boolean next = !hmReadKeyBool("z_bypass");
            hmWriteKey("z_bypass", next ? "1" : "0");
            hmZBypassBtn.setText(next ? "Z: BYP" : "Z: NORM");
            Toast.makeText(this, next ? "Z-TEST BYPASS ON (live!)" : "Z-TEST NORMAL (live!)", Toast.LENGTH_SHORT).show();
        });
        LinearLayout.LayoutParams zp = new LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT);
        zp.setMargins(0, 0, dp(6), 0);
        btns.addView(hmZBypassBtn, zp);

        hmTmeBtn = hmMakePill(hmReadKeyBool("tme_off") ? "TEX: OFF" : "TEX: ON", 0xFF7C3AED, v -> {
            boolean next = !hmReadKeyBool("tme_off");
            hmWriteKey("tme_off", next ? "1" : "0");
            hmTmeBtn.setText(next ? "TEX: OFF" : "TEX: ON");
            Toast.makeText(this, next ? "TEXTURES OFF (live!)" : "TEXTURES ON (live!)", Toast.LENGTH_SHORT).show();
        });
        LinearLayout.LayoutParams tp = new LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT);
        tp.setMargins(0, 0, dp(6), 0);
        btns.addView(hmTmeBtn, tp);

        hmAbBtn = hmMakePill(hmReadKeyBool("ab_off") ? "AT: OFF" : "AT: ON", 0xFFDC2626, v -> {
            boolean next = !hmReadKeyBool("ab_off");
            hmWriteKey("ab_off", next ? "1" : "0");
            hmAbBtn.setText(next ? "AT: OFF" : "AT: ON");
            Toast.makeText(this, next ? "ALPHA/BLEND OFF (live!)" : "ALPHA/BLEND ON (live!)", Toast.LENGTH_SHORT).show();
        });
        LinearLayout.LayoutParams ap = new LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.WRAP_CONTENT, LinearLayout.LayoutParams.WRAP_CONTENT);
        ap.setMargins(0, 0, dp(6), 0);
        btns.addView(hmAbBtn, ap);

        TextView closeBtn = hmMakePill("TUTUP", 0xFF475569, v -> hmLogPanel.setVisibility(View.GONE)); closeBtn.setSingleLine(true);
        btns.addView(closeBtn);
        inner.addView(btns);

        ScrollView sv = new ScrollView(this);
        hmLogText = new TextView(this);
        hmLogText.setTextColor(0xFFE2E8F0);
        hmLogText.setTextSize(8.5f);
        hmLogText.setTypeface(Typeface.MONOSPACE);
        hmLogText.setPadding(0, dp(6), 0, 0);
        sv.addView(hmLogText);
        LinearLayout.LayoutParams svp = new LinearLayout.LayoutParams(
            LinearLayout.LayoutParams.MATCH_PARENT, 0, 1f);
        inner.addView(sv, svp);

        hmLogPanel.addView(inner, new FrameLayout.LayoutParams(
            FrameLayout.LayoutParams.MATCH_PARENT, FrameLayout.LayoutParams.MATCH_PARENT));

        FrameLayout.LayoutParams plp = new FrameLayout.LayoutParams(dp(420), dp(220), Gravity.TOP | Gravity.START);
        plp.setMargins(dp(10), dp(10), dp(10), dp(10));
                plp.width = dp(430);
        plp.topMargin = dp(52);
        root.addView(hmLogPanel, plp);

        hmLogHandler = new Handler(Looper.getMainLooper());
        hmLogRunnable = new Runnable() {
            @Override public void run() {
                if (hmLogPanel != null && hmLogPanel.getVisibility() == View.VISIBLE && hmLogText != null) {
                    hmLogText.setText(hmBuildLogSnapshot());
                }
                if (hmLogHandler != null) hmLogHandler.postDelayed(this, 1000);
            }
        };
        hmLogHandler.postDelayed(hmLogRunnable, 1000);
    }

}
