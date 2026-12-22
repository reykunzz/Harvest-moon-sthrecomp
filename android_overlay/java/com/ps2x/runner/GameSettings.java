package com.ps2x.runner;

import android.content.Context;
import android.content.SharedPreferences;

import java.io.File;
import java.io.FileOutputStream;
import java.nio.charset.StandardCharsets;

/**
 * Persistent settings for Harvest Moon: Save the Homeland (SLUS-20251) native Android port.
 * Defaults are tuned for Mali-G72 / Samsung Galaxy S9+ & DeX.
 */
public final class GameSettings {

    public static final String PREFS_NAME = "hm_sth_prefs";
    public static final String CONFIG_FILE_NAME = "hm_sth_config.ini";

    public static final String[] PRESETS = { "very_low", "low", "medium", "high", "ultra" };
    public static final float[] RES_SCALES = { 0.5f, 0.75f, 1.0f, 1.25f, 1.5f, 2.0f };
    public static final int[] FPS_CAPS = { 30, 60, 0 }; // 0 = uncapped

    private final SharedPreferences prefs;

    public GameSettings(Context context) {
        this.prefs = context.getApplicationContext()
                .getSharedPreferences(PREFS_NAME, Context.MODE_PRIVATE);
    }

    public boolean isIndonesian() {
        return "id".equals(getLanguage());
    }

    public String getLanguage() {
        return prefs.getString("language", "id");
    }

    public void setLanguage(String lang) {
        prefs.edit().putString("language", "en".equals(lang) ? "en" : "id").apply();
    }

    public String getPreset() {
        return prefs.getString("gfx_preset", "low");
    }

    public void setPreset(String preset) {
        prefs.edit().putString("gfx_preset", preset).apply();
    }

    public boolean isAutoResolution() {
        return prefs.getBoolean("auto_resolution", true);
    }

    public void setAutoResolution(boolean enabled) {
        prefs.edit().putBoolean("auto_resolution", enabled).apply();
    }

    public float getResolutionScale() {
        return prefs.getFloat("resolution_scale", 1.0f);
    }

    public void setResolutionScale(float scale) {
        prefs.edit().putFloat("resolution_scale", scale).apply();
    }

    public String getAspectMode() {
        return prefs.getString("aspect_mode", "4:3");
    }

    public void setAspectMode(String mode) {
        prefs.edit().putString("aspect_mode", "16:9".equals(mode) ? "16:9" : "4:3").apply();
    }

    public int getFpsCap() {
        return prefs.getInt("fps_cap", 60);
    }

    public void setFpsCap(int fps) {
        prefs.edit().putInt("fps_cap", fps).apply();
    }

    public boolean isAudioEnabled() {
        return prefs.getBoolean("audio_enabled", true);
    }

    public void setAudioEnabled(boolean enabled) {
        prefs.edit().putBoolean("audio_enabled", enabled).apply();
    }

    public int getAudioVolume() {
        return prefs.getInt("audio_volume", 85);
    }

    public void setAudioVolume(int vol) {
        prefs.edit().putInt("audio_volume", Math.max(0, Math.min(100, vol))).apply();
    }

    public boolean isTouchEnabled() {
        return prefs.getBoolean("touch_enabled", true);
    }

    public void setTouchEnabled(boolean enabled) {
        prefs.edit().putBoolean("touch_enabled", enabled).apply();
    }

    public boolean isAnalogStickEnabled() {
        return prefs.getBoolean("analog_stick_enabled", true);
    }

    public void setAnalogStickEnabled(boolean enabled) {
        prefs.edit().putBoolean("analog_stick_enabled", enabled).apply();
    }

    public boolean isAutoHideTouchOnGamepad() {
        return prefs.getBoolean("auto_hide_touch_gamepad", false);
    }

    public void setAutoHideTouchOnGamepad(boolean enabled) {
        prefs.edit().putBoolean("auto_hide_touch_gamepad", enabled).apply();
    }

    public int getTouchOpacity() {
        return prefs.getInt("touch_opacity", 75);
    }

    public void setTouchOpacity(int opacity) {
        prefs.edit().putInt("touch_opacity", Math.max(25, Math.min(100, opacity))).apply();
    }

    public int getTouchScale() {
        return prefs.getInt("touch_scale", 100);
    }

    public void setTouchScale(int scale) {
        prefs.edit().putInt("touch_scale", Math.max(60, Math.min(140, scale))).apply();
    }

    public boolean isShowHud() {
        return prefs.getBoolean("show_hud", true);
    }

    public void setShowHud(boolean show) {
        prefs.edit().putBoolean("show_hud", show).apply();
    }

    public float getControlPosX(String controlId, float defaultPct) {
        return prefs.getFloat("ctrl_x_" + controlId, defaultPct);
    }

    public float getControlPosY(String controlId, float defaultPct) {
        return prefs.getFloat("ctrl_y_" + controlId, defaultPct);
    }

    public void setControlPos(String controlId, float xPct, float yPct) {
        prefs.edit()
                .putFloat("ctrl_x_" + controlId, clamp01(xPct))
                .putFloat("ctrl_y_" + controlId, clamp01(yPct))
                .apply();
    }

    public void resetControlLayout() {
        SharedPreferences.Editor ed = prefs.edit();
        for (String key : prefs.getAll().keySet()) {
            if (key.startsWith("ctrl_x_") || key.startsWith("ctrl_y_")) {
                ed.remove(key);
            }
        }
        ed.apply();
    }

    public String getPresetLabel() {
        switch (getPreset()) {
            case "very_low": return "Very Low";
            case "low": return "Low";
            case "medium": return "Medium";
            case "high": return "High";
            case "ultra": return "Ultra";
            default: return "Low";
        }
    }

    public void exportConfigIni(Context context) {
        File dir = getGameFilesDir(context);
        if (dir == null) return;
        if (!dir.exists()) dir.mkdirs();
        StringBuilder sb = new StringBuilder();
        sb.append("[general]\n");
        sb.append("language=").append(getLanguage()).append('\n');
        sb.append("preset=").append(getPreset()).append('\n');
        sb.append("auto_resolution=").append(isAutoResolution() ? 1 : 0).append('\n');
        sb.append("resolution_scale=").append(getResolutionScale()).append('\n');
        sb.append("aspect_mode=").append(getAspectMode()).append('\n');
        sb.append("fps_cap=").append(getFpsCap()).append('\n');
        sb.append("show_hud=").append(isShowHud() ? 1 : 0).append('\n');
        sb.append("\n[audio]\n");
        sb.append("enabled=").append(isAudioEnabled() ? 1 : 0).append('\n');
        sb.append("volume=").append(getAudioVolume()).append('\n');
        sb.append("\n[input]\n");
        sb.append("touch_enabled=").append(isTouchEnabled() ? 1 : 0).append('\n');
        sb.append("analog_stick=").append(isAnalogStickEnabled() ? 1 : 0).append('\n');
        sb.append("auto_hide_on_gamepad=").append(isAutoHideTouchOnGamepad() ? 1 : 0).append('\n');

        File out = new File(dir, CONFIG_FILE_NAME);
        try (FileOutputStream fos = new FileOutputStream(out, false)) {
            fos.write(sb.toString().getBytes(StandardCharsets.UTF_8));
        } catch (Exception ignored) {
        }
    }

    public static File getGameFilesDir(Context context) {
        File ext = context.getExternalFilesDir(null);
        return (ext != null) ? ext : context.getFilesDir();
    }

    public static boolean isGameReady(Context context) {
        File dir = getGameFilesDir(context);
        if (dir == null || !dir.exists()) return false;
        File elf = new File(dir, "SLUS_202.51");
        File iso = new File(dir, "hm_sth.iso");
        return elf.isFile() && elf.length() > 1024 && iso.isFile() && iso.length() > 1024 * 1024;
    }

    private static float clamp01(float v) {
        if (v < 0.04f) return 0.04f;
        if (v > 0.96f) return 0.96f;
        return v;
    }
}
