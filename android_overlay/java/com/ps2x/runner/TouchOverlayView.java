package com.ps2x.runner;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Canvas;
import java.util.HashMap;
import java.util.Map;
import android.graphics.Color;
import android.graphics.LinearGradient;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RadialGradient;
import android.graphics.RectF;
import android.graphics.Shader;
import android.util.SparseArray;
import android.view.MotionEvent;
import android.view.View;

import java.util.ArrayList;
import java.util.List;

/**
 * Modern native Android frosted-glass touch controls for Harvest Moon: Save the Homeland (SLUS-20251).
 * Uses screen-height proportional sizing (looks crisp and balanced on BOTH phone and Samsung DeX),
 * real layered translucent frosted-glass gradients, and detailed recognizable vector icons.
 */
public class TouchOverlayView extends View {

    public interface OnPadChangedListener {
        void onPadBitsChanged(int bits);
    }

    public static final int BIT_UP = 1 << 0;
    public static final int BIT_DOWN = 1 << 1;
    public static final int BIT_LEFT = 1 << 2;
    public static final int BIT_RIGHT = 1 << 3;
    public static final int BIT_CROSS = 1 << 4;
    public static final int BIT_CIRCLE = 1 << 5;
    public static final int BIT_SQUARE = 1 << 6;
    public static final int BIT_TRIANGLE = 1 << 7;
    public static final int BIT_L1 = 1 << 8;
    public static final int BIT_R1 = 1 << 9;
    public static final int BIT_L2 = 1 << 10;
    public static final int BIT_R2 = 1 << 11;
    public static final int BIT_START = 1 << 12;
    public static final int BIT_SELECT = 1 << 13;

    private static final class BtnDef {
        final String id;
        final String iconType;
        final float defX, defY;
        final float sizeFrac; // fraction of min(width, height)
        final boolean isPill;
        final boolean hasDot;
        final int bitMask;
        float cx, cy, rPx;
        boolean pressed;

        BtnDef(String id, String iconType, float defX, float defY, float sizeFrac,
               boolean isPill, boolean hasDot, int bitMask) {
            this.id = id;
            this.iconType = iconType;
            this.defX = defX;
            this.defY = defY;
            this.sizeFrac = sizeFrac;
            this.isPill = isPill;
            this.hasDot = hasDot;
            this.bitMask = bitMask;
        }
    }

    private final GameSettings settings;
    private final List<BtnDef> buttons = new ArrayList<>();
    private final Map<String, Bitmap> iconBitmaps = new HashMap<>();
    private final Paint bmpPaint = new Paint(Paint.ANTI_ALIAS_FLAG | Paint.FILTER_BITMAP_FLAG);
    private boolean iconsLoaded = false;

    private void ensureIconsLoaded() {
        if (iconsLoaded) return;
        iconsLoaded = true;
        String pkg = getContext().getPackageName();
        String[][] mapping = new String[][] {
            {"hand_chat", "btn_ic_talk"},
            {"hoe_can", "btn_ic_tools"},
            {"camera_eye", "btn_ic_camera_eye"},
            {"back_arrow", "btn_ic_back"},
            {"dog_whistle", "btn_ic_dog_whistle"},
            {"horseshoe", "btn_ic_horse_whistle"},
            {"basket", "btn_ic_basket"},
            {"hammer_swap", "btn_ic_toolbox_swap"},
            {"map_icon", "btn_ic_map"},
            {"bag_icon", "btn_ic_bag"}
        };
        for (String[] pair : mapping) {
            int resId = getResources().getIdentifier(pair[1], "drawable", pkg);
            if (resId != 0) {
                Bitmap bmp = BitmapFactory.decodeResource(getResources(), resId);
                if (bmp != null) iconBitmaps.put(pair[0], bmp);
            }
        }
    }
    private final SparseArray<BtnDef> activePointers = new SparseArray<>();
    private final Paint shadowPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint fillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint strokePaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint innerRimPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint iconPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint iconFillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint iconCutPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint knobPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint editLabelPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Path tmpPath = new Path();
    private final RectF tmpRect = new RectF();

    private boolean editMode = false;
    private BtnDef dragTarget = null;
    private float dragDx = 0f, dragDy = 0f;
    private OnPadChangedListener listener;
    private int currentBits = 0;

    // Virtual joystick state
    private int stickPointerId = -1;
    private float stickCx = 0f, stickCy = 0f, stickRadius = 0f;
    private float stickKnobX = 0f, stickKnobY = 0f;
    private int stickBits = 0;
    private boolean draggingStick = false;

    public TouchOverlayView(Context context, GameSettings settings) {
        super(context);
        this.settings = settings;
        initButtons();
        setLayerType(LAYER_TYPE_SOFTWARE, null); // Crisp icon shadows & subtle glass blur

        strokePaint.setStyle(Paint.Style.STROKE);
        innerRimPaint.setStyle(Paint.Style.STROKE);
        iconPaint.setStyle(Paint.Style.STROKE);
        iconPaint.setStrokeCap(Paint.Cap.ROUND);
        iconPaint.setStrokeJoin(Paint.Join.ROUND);
        iconFillPaint.setStyle(Paint.Style.FILL);
        iconCutPaint.setStyle(Paint.Style.FILL);
        iconCutPaint.setColor(Color.argb(185, 58, 68, 52));
        editLabelPaint.setTextAlign(Paint.Align.CENTER);
        editLabelPaint.setColor(Color.parseColor("#FFF4D4"));
        editLabelPaint.setShadowLayer(4f, 0f, 1f, Color.BLACK);
    }

    public void setOnPadChangedListener(OnPadChangedListener listener) {
        this.listener = listener;
    }

    public void setEditMode(boolean enabled) {
        this.editMode = enabled;
        this.dragTarget = null;
        this.draggingStick = false;
        this.stickPointerId = -1;
        this.stickBits = 0;
        activePointers.clear();
        for (BtnDef b : buttons) b.pressed = false;
        dispatchBits();
        invalidate();
    }

    public boolean isEditMode() {
        return editMode;
    }

    private void initButtons() {
        // Right action cluster — generous proportions matching mockup
        buttons.add(new BtnDef("action", "hand_chat", 0.885f, 0.775f, 0.118f, false, false, BIT_CROSS));
        buttons.add(new BtnDef("tool", "hoe_can", 0.752f, 0.695f, 0.090f, false, false, BIT_SQUARE));
        buttons.add(new BtnDef("cam", "camera_eye", 0.855f, 0.560f, 0.068f, false, false, BIT_TRIANGLE));
        buttons.add(new BtnDef("cancel", "back_arrow", 0.942f, 0.595f, 0.064f, false, false, BIT_CIRCLE));

        // Left & right frosted pill shortcuts
        buttons.add(new BtnDef("dog", "dog_whistle", 0.068f, 0.455f, 0.056f, true, false, BIT_L1));
        buttons.add(new BtnDef("horse", "horseshoe", 0.188f, 0.455f, 0.056f, true, false, BIT_L2));
        buttons.add(new BtnDef("item_swap", "basket", 0.812f, 0.410f, 0.056f, true, false, BIT_R1));
        buttons.add(new BtnDef("tool_swap", "hammer_swap", 0.932f, 0.410f, 0.056f, true, false, BIT_R2));

        // Top-right frosted utility pills (SELECT = Map, START = Backpack)
        buttons.add(new BtnDef("map", "map_icon", 0.665f, 0.068f, 0.044f, true, true, BIT_SELECT));
        buttons.add(new BtnDef("bag", "bag_icon", 0.768f, 0.068f, 0.044f, true, true, BIT_START));

        // Classic D-Pad buttons (used when Analog Virtual toggle is OFF)
        buttons.add(new BtnDef("dpad_up", "arrow_up", 0.13f, 0.60f, 0.055f, false, false, BIT_UP));
        buttons.add(new BtnDef("dpad_down", "arrow_down", 0.13f, 0.85f, 0.055f, false, false, BIT_DOWN));
        buttons.add(new BtnDef("dpad_left", "arrow_left", 0.06f, 0.725f, 0.055f, false, false, BIT_LEFT));
        buttons.add(new BtnDef("dpad_right", "arrow_right", 0.20f, 0.725f, 0.055f, false, false, BIT_RIGHT));
    }

    private void layoutButtons(int w, int h) {
        if (w <= 0 || h <= 0) return;
        float base = Math.min(w, h);
        float scale = settings.getTouchScale() / 100f;
        for (BtnDef b : buttons) {
            b.cx = w * settings.getControlPosX(b.id, b.defX);
            b.cy = h * settings.getControlPosY(b.id, b.defY);
            b.rPx = base * b.sizeFrac * scale;
        }
        stickCx = w * settings.getControlPosX("stick", 0.13f);
        stickCy = h * settings.getControlPosY("stick", 0.74f);
        stickRadius = base * 0.165f * scale;
        if (stickPointerId == -1) {
            stickKnobX = stickCx;
            stickKnobY = stickCy;
        }
        editLabelPaint.setTextSize(Math.max(12f, base * 0.022f));
    }

    @Override
    protected void onSizeChanged(int w, int h, int oldw, int oldh) {
        super.onSizeChanged(w, h, oldw, oldh);
        layoutButtons(w, h);
    }

    @Override
    protected void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        ensureIconsLoaded();
        layoutButtons(getWidth(), getHeight());

        boolean useAnalog = settings.isAnalogStickEnabled();
        float opacity = Math.max(0.35f, Math.min(1.0f, settings.getTouchOpacity() / 100f));

        if (useAnalog) {
            drawJoystick(canvas, opacity);
        }

        for (BtnDef b : buttons) {
            if (useAnalog && b.id.startsWith("dpad_")) continue;
            drawButton(canvas, b, opacity);
        }
    }

    private void drawJoystick(Canvas c, float opacity) {
        boolean active = stickPointerId != -1;
        // Soft drop shadow
        shadowPaint.setColor(Color.argb(Math.round(55 * opacity), 18, 26, 16));
        c.drawCircle(stickCx, stickCy + stickRadius * 0.04f, stickRadius * 1.03f, shadowPaint);

        // Frosted glass radial base
        int topCol = Color.argb(Math.round((active ? 145 : 112) * opacity), 248, 250, 240);
        int botCol = Color.argb(Math.round((active ? 115 : 88) * opacity), 178, 190, 168);
        fillPaint.setShader(new LinearGradient(
                stickCx, stickCy - stickRadius, stickCx, stickCy + stickRadius,
                topCol, botCol, Shader.TileMode.CLAMP));
        c.drawCircle(stickCx, stickCy, stickRadius, fillPaint);
        fillPaint.setShader(null);

        // Outer crisp glass rim
        strokePaint.setStrokeWidth(Math.max(2f, stickRadius * 0.025f));
        strokePaint.setColor(editMode
                ? Color.argb(240, 255, 220, 115)
                : Color.argb(Math.round(215 * opacity), 255, 255, 248));
        c.drawCircle(stickCx, stickCy, stickRadius, strokePaint);

        // Subtle inner rim
        innerRimPaint.setStrokeWidth(Math.max(1f, stickRadius * 0.012f));
        innerRimPaint.setColor(Color.argb(Math.round(70 * opacity), 255, 255, 255));
        c.drawCircle(stickCx, stickCy, stickRadius * 0.94f, innerRimPaint);

        // Directional arrows
        iconFillPaint.setShader(null);
        iconFillPaint.setColor(Color.argb(Math.round(215 * opacity), 255, 252, 242));
        float o = stickRadius * 0.78f;
        float t = stickRadius * 0.075f;
        drawTinyTri(c, stickCx, stickCy - o, t, 0);
        drawTinyTri(c, stickCx, stickCy + o, t, 180);
        drawTinyTri(c, stickCx - o, stickCy, t, 270);
        drawTinyTri(c, stickCx + o, stickCy, t, 90);

        // 3D frosted cream thumb knob
        float kr = stickRadius * 0.40f;
        shadowPaint.setColor(Color.argb(Math.round(70 * opacity), 20, 28, 18));
        c.drawCircle(stickKnobX, stickKnobY + kr * 0.12f, kr * 1.03f, shadowPaint);

        knobPaint.setShader(new RadialGradient(
                stickKnobX - kr * 0.28f, stickKnobY - kr * 0.28f, kr * 1.35f,
                new int[]{
                        Color.argb(Math.round((active ? 245 : 230) * opacity), 255, 255, 252),
                        Color.argb(Math.round((active ? 220 : 195) * opacity), 232, 232, 220),
                        Color.argb(Math.round((active ? 195 : 165) * opacity), 192, 196, 182)
                },
                new float[]{0f, 0.58f, 1f}, Shader.TileMode.CLAMP));
        c.drawCircle(stickKnobX, stickKnobY, kr, knobPaint);
        knobPaint.setShader(null);

        strokePaint.setStrokeWidth(Math.max(1.5f, stickRadius * 0.02f));
        strokePaint.setColor(Color.argb(Math.round(235 * opacity), 255, 255, 255));
        c.drawCircle(stickKnobX, stickKnobY, kr, strokePaint);

        if (editMode) {
            c.drawText("ANALOG", stickCx, stickCy + stickRadius + editLabelPaint.getTextSize() * 1.2f, editLabelPaint);
        }
    }

    private void drawTinyTri(Canvas c, float cx, float cy, float s, float deg) {
        c.save();
        c.translate(cx, cy);
        c.rotate(deg);
        tmpPath.reset();
        tmpPath.moveTo(0, -s);
        tmpPath.lineTo(-s * 0.85f, s * 0.72f);
        tmpPath.lineTo(s * 0.85f, s * 0.72f);
        tmpPath.close();
        c.drawPath(tmpPath, iconFillPaint);
        c.restore();
    }

    private void drawButton(Canvas c, BtnDef b, float opacity) {
        float hw = b.isPill ? b.rPx * 1.62f : b.rPx;
        float hh = b.isPill ? b.rPx * 0.90f : b.rPx;
        float scalePress = b.pressed ? 0.94f : 1.0f;

        c.save();
        c.scale(scalePress, scalePress, b.cx, b.cy);

        // Soft drop shadow
        shadowPaint.setColor(Color.argb(Math.round(62 * opacity), 16, 24, 14));
        if (b.isPill) {
            tmpRect.set(b.cx - hw, b.cy - hh + hh * 0.08f, b.cx + hw, b.cy + hh + hh * 0.08f);
            c.drawRoundRect(tmpRect, hh, hh, shadowPaint);
        } else {
            c.drawCircle(b.cx, b.cy + b.rPx * 0.05f, b.rPx * 1.02f, shadowPaint);
        }

        // Frosted glass gradient fill
        int topCol = b.pressed
                ? Color.argb(Math.round(198 * opacity), 174, 216, 128)
                : Color.argb(Math.round(145 * opacity), 248, 246, 232);
        int botCol = b.pressed
                ? Color.argb(Math.round(175 * opacity), 118, 162, 78)
                : Color.argb(Math.round(118 * opacity), 168, 178, 152);

        fillPaint.setShader(new LinearGradient(b.cx, b.cy - hh, b.cx, b.cy + hh,
                topCol, botCol, Shader.TileMode.CLAMP));
        strokePaint.setStrokeWidth(Math.max(2.0f, hh * (b.pressed ? 0.058f : 0.042f)));
        strokePaint.setColor(editMode
                ? Color.argb(245, 255, 220, 115)
                : Color.argb(Math.round((b.pressed ? 255 : 225) * opacity), 248, 232, 186));

        innerRimPaint.setStrokeWidth(Math.max(1f, hh * 0.018f));
        innerRimPaint.setColor(Color.argb(Math.round(78 * opacity), 255, 255, 255));

        if (b.isPill) {
            tmpRect.set(b.cx - hw, b.cy - hh, b.cx + hw, b.cy + hh);
            c.drawRoundRect(tmpRect, hh, hh, fillPaint);
            c.drawRoundRect(tmpRect, hh, hh, strokePaint);
            tmpRect.inset(hh * 0.07f, hh * 0.07f);
            c.drawRoundRect(tmpRect, hh * 0.93f, hh * 0.93f, innerRimPaint);
        } else {
            c.drawCircle(b.cx, b.cy, b.rPx, fillPaint);
            c.drawCircle(b.cx, b.cy, b.rPx, strokePaint);
            c.drawCircle(b.cx, b.cy, b.rPx * 0.93f, innerRimPaint);
        }
        fillPaint.setShader(null);

        // Optional small notification dot on top-right Map/Backpack pills (like mockup)
        if (b.hasDot) {
            iconFillPaint.setColor(Color.argb(Math.round(235 * opacity), 255, 253, 245));
            c.drawCircle(b.cx + hw * 0.62f, b.cy - hh * 0.48f, hh * 0.14f, iconFillPaint);
        }

        // Cream-white crisp icon with subtle shadow for readability
        int fg = Color.argb(Math.round(248 * opacity), 255, 252, 242);
        iconPaint.setShadowLayer(3f, 0f, 1.2f, Color.argb(80, 20, 28, 16));
        iconFillPaint.setShadowLayer(3f, 0f, 1.2f, Color.argb(80, 20, 28, 16));
        Bitmap iconBmp = iconBitmaps.get(b.iconType);
        if (iconBmp != null) {
            float iconHalf = b.isPill ? hh * 0.80f : b.rPx * 0.72f;
            bmpPaint.setAlpha(Math.round(255 * Math.min(1f, opacity + 0.12f)));
            tmpRect.set(b.cx - iconHalf, b.cy - iconHalf, b.cx + iconHalf, b.cy + iconHalf);
            c.drawBitmap(iconBmp, null, tmpRect, bmpPaint);
        } else {
            drawIcon(c, b.iconType, b.cx, b.cy, b.isPill ? hh * 0.62f : b.rPx * 0.54f, fg);
        }
        iconPaint.clearShadowLayer();
        iconFillPaint.clearShadowLayer();

        c.restore();

        if (editMode) {
            c.drawText(b.id, b.cx, b.cy + hh + editLabelPaint.getTextSize() * 1.1f, editLabelPaint);
        }
    }

    private void drawIcon(Canvas c, String type, float cx, float cy, float s, int color) {
        iconPaint.setColor(color);
        iconFillPaint.setColor(color);
        iconPaint.setStrokeWidth(Math.max(2.0f, s * 0.125f));

        switch (type) {
            case "hand_chat": {
                // Speech bubble with tail (upper right)
                tmpRect.set(cx - s * 0.04f, cy - s * 0.94f, cx + s * 0.96f, cy - s * 0.22f);
                c.drawRoundRect(tmpRect, s * 0.36f, s * 0.36f, iconFillPaint);
                tmpPath.reset();
                tmpPath.moveTo(cx + s * 0.18f, cy - s * 0.26f);
                tmpPath.lineTo(cx + s * 0.06f, cy - s * 0.04f);
                tmpPath.lineTo(cx + s * 0.40f, cy - s * 0.26f);
                tmpPath.close();
                c.drawPath(tmpPath, iconFillPaint);
                // 3 dots cut inside speech bubble
                c.drawCircle(cx + s * 0.23f, cy - s * 0.58f, s * 0.075f, iconCutPaint);
                c.drawCircle(cx + s * 0.46f, cy - s * 0.58f, s * 0.075f, iconCutPaint);
                c.drawCircle(cx + s * 0.69f, cy - s * 0.58f, s * 0.075f, iconCutPaint);

                // Clean open 5-finger waving hand (lower left)
                c.save();
                c.translate(cx - s * 0.24f, cy + s * 0.28f);
                c.rotate(-14f);
                // Palm
                tmpRect.set(-s * 0.30f, -s * 0.05f, s * 0.30f, s * 0.54f);
                c.drawRoundRect(tmpRect, s * 0.24f, s * 0.24f, iconFillPaint);
                // Thumb (right)
                c.save();
                c.rotate(42f, s * 0.20f, s * 0.26f);
                tmpRect.set(s * 0.16f, -s * 0.06f, s * 0.35f, s * 0.38f);
                c.drawRoundRect(tmpRect, s * 0.10f, s * 0.10f, iconFillPaint);
                c.restore();
                // 4 fingers
                float[] fx = {-0.26f, -0.10f, 0.06f, 0.21f};
                float[] fh = {0.42f, 0.56f, 0.52f, 0.38f};
                for (int i = 0; i < 4; i++) {
                    tmpRect.set(s * (fx[i] - 0.065f), -s * fh[i], s * (fx[i] + 0.065f), s * 0.12f);
                    c.drawRoundRect(tmpRect, s * 0.065f, s * 0.065f, iconFillPaint);
                }
                c.restore();
                break;
            }
            case "hoe_can": {
                // Garden Hoe (upper left)
                iconPaint.setStrokeWidth(Math.max(2.2f, s * 0.12f));
                c.drawLine(cx - s * 0.72f, cy + s * 0.28f, cx - s * 0.04f, cy - s * 0.78f, iconPaint);
                tmpPath.reset();
                tmpPath.moveTo(cx - s * 0.22f, cy - s * 0.80f);
                tmpPath.lineTo(cx + s * 0.16f, cy - s * 0.62f);
                tmpPath.lineTo(cx + s * 0.02f, cy - s * 0.34f);
                tmpPath.lineTo(cx - s * 0.26f, cy - s * 0.60f);
                tmpPath.close();
                c.drawPath(tmpPath, iconFillPaint);

                // Watering Can (lower right)
                tmpRect.set(cx - s * 0.05f, cy + s * 0.05f, cx + s * 0.66f, cy + s * 0.72f);
                c.drawRoundRect(tmpRect, s * 0.14f, s * 0.14f, iconFillPaint);
                // Top arch handle
                tmpRect.set(cx + s * 0.05f, cy - s * 0.36f, cx + s * 0.62f, cy + s * 0.18f);
                c.drawArc(tmpRect, 180, 180, false, iconPaint);
                // Back handle
                tmpRect.set(cx + s * 0.45f, cy + s * 0.12f, cx + s * 0.84f, cy + s * 0.60f);
                c.drawArc(tmpRect, -90, 180, false, iconPaint);
                // Spout + flared rose head
                c.drawLine(cx - s * 0.02f, cy + s * 0.48f, cx - s * 0.56f, cy + s * 0.06f, iconPaint);
                c.save();
                c.translate(cx - s * 0.60f, cy + s * 0.02f);
                c.rotate(-42f);
                tmpRect.set(-s * 0.08f, -s * 0.16f, s * 0.08f, s * 0.16f);
                c.drawRoundRect(tmpRect, s * 0.06f, s * 0.06f, iconFillPaint);
                c.restore();
                break;
            }
            case "camera_eye": {
                // Viewfinder corner brackets
                float b = s * 0.78f, k = s * 0.28f;
                iconPaint.setStrokeWidth(Math.max(2.0f, s * 0.12f));
                c.drawLine(cx - b, cy - b + k, cx - b, cy - b, iconPaint);
                c.drawLine(cx - b, cy - b, cx - b + k, cy - b, iconPaint);
                c.drawLine(cx + b - k, cy - b, cx + b, cy - b, iconPaint);
                c.drawLine(cx + b, cy - b, cx + b, cy - b + k, iconPaint);
                c.drawLine(cx - b, cy + b - k, cx - b, cy + b, iconPaint);
                c.drawLine(cx - b, cy + b, cx - b + k, cy + b, iconPaint);
                c.drawLine(cx + b - k, cy + b, cx + b, cy + b, iconPaint);
                c.drawLine(cx + b, cy + b, cx + b, cy + b - k, iconPaint);
                // Eye outline
                tmpPath.reset();
                tmpPath.moveTo(cx - s * 0.60f, cy);
                tmpPath.quadTo(cx, cy - s * 0.56f, cx + s * 0.60f, cy);
                tmpPath.quadTo(cx, cy + s * 0.56f, cx - s * 0.60f, cy);
                c.drawPath(tmpPath, iconPaint);
                // Iris + glint
                c.drawCircle(cx, cy, s * 0.23f, iconFillPaint);
                c.drawCircle(cx - s * 0.07f, cy - s * 0.07f, s * 0.075f, iconCutPaint);
                break;
            }
            case "back_arrow": {
                // Bold curved return arrow
                iconPaint.setStrokeWidth(Math.max(2.4f, s * 0.18f));
                tmpRect.set(cx - s * 0.52f, cy - s * 0.18f, cx + s * 0.62f, cy + s * 0.64f);
                c.drawArc(tmpRect, -90, 180, false, iconPaint);
                c.drawLine(cx - s * 0.48f, cy - s * 0.18f, cx + s * 0.12f, cy - s * 0.18f, iconPaint);
                c.drawLine(cx - s * 0.52f, cy - s * 0.18f, cx - s * 0.12f, cy - s * 0.56f, iconPaint);
                c.drawLine(cx - s * 0.52f, cy - s * 0.18f, cx - s * 0.12f, cy + s * 0.20f, iconPaint);
                break;
            }
            case "dog_whistle": {
                // Sports whistle (tilted slightly)
                c.save();
                c.translate(cx - s * 0.06f, cy + s * 0.26f);
                c.rotate(-12f);
                c.drawCircle(-s * 0.24f, 0, s * 0.36f, iconFillPaint);
                tmpRect.set(-s * 0.24f, -s * 0.32f, s * 0.72f, -s * 0.02f);
                c.drawRoundRect(tmpRect, s * 0.10f, s * 0.10f, iconFillPaint);
                c.drawCircle(-s * 0.24f, 0, s * 0.12f, iconCutPaint);
                c.restore();
                // Paw print above whistle
                float py = cy - s * 0.46f, px = cx + s * 0.28f;
                c.drawCircle(px, py, s * 0.15f, iconFillPaint);
                c.drawCircle(px - s * 0.22f, py - s * 0.18f, s * 0.08f, iconFillPaint);
                c.drawCircle(px, py - s * 0.27f, s * 0.085f, iconFillPaint);
                c.drawCircle(px + s * 0.22f, py - s * 0.18f, s * 0.08f, iconFillPaint);
                break;
            }
            case "horseshoe": {
                // Thick realistic U-shaped horseshoe with flared ends & nail holes
                iconPaint.setStrokeWidth(Math.max(3.2f, s * 0.28f));
                tmpRect.set(cx - s * 0.56f, cy - s * 0.62f, cx + s * 0.56f, cy + s * 0.64f);
                c.drawArc(tmpRect, -42, 264, false, iconPaint);
                // Little nail dots
                float[] angs = {195, 145, 90, 35, -15};
                for (float a : angs) {
                    double rad = Math.toRadians(a);
                    float nx = cx + (float) Math.cos(rad) * s * 0.56f;
                    float ny = cy + (float) Math.sin(rad) * s * 0.62f;
                    c.drawCircle(nx, ny, s * 0.055f, iconCutPaint);
                }
                break;
            }
            case "basket": {
                // REAL Woven Harvest Berry Basket (NOT a padlock!)
                // Berries peeking over the rim
                c.drawCircle(cx - s * 0.30f, cy - s * 0.10f, s * 0.18f, iconFillPaint);
                c.drawCircle(cx, cy - s * 0.18f, s * 0.20f, iconFillPaint);
                c.drawCircle(cx + s * 0.30f, cy - s * 0.10f, s * 0.18f, iconFillPaint);
                // Flared trapezoid woven body
                tmpPath.reset();
                tmpPath.moveTo(cx - s * 0.78f, cy - s * 0.02f);
                tmpPath.lineTo(cx + s * 0.78f, cy - s * 0.02f);
                tmpPath.lineTo(cx + s * 0.58f, cy + s * 0.66f);
                tmpPath.lineTo(cx - s * 0.58f, cy + s * 0.66f);
                tmpPath.close();
                c.drawPath(tmpPath, iconFillPaint);
                // Thick lip rim bar
                tmpRect.set(cx - s * 0.86f, cy - s * 0.10f, cx + s * 0.86f, cy + s * 0.08f);
                c.drawRoundRect(tmpRect, s * 0.08f, s * 0.08f, iconFillPaint);
                // Weave cut lines
                Paint weave = new Paint(Paint.ANTI_ALIAS_FLAG);
                weave.setColor(Color.argb(175, 58, 68, 52));
                weave.setStrokeWidth(Math.max(1.5f, s * 0.075f));
                weave.setStrokeCap(Paint.Cap.ROUND);
                c.drawLine(cx - s * 0.34f, cy + s * 0.16f, cx - s * 0.26f, cy + s * 0.54f, weave);
                c.drawLine(cx, cy + s * 0.16f, cx, cy + s * 0.54f, weave);
                c.drawLine(cx + s * 0.34f, cy + s * 0.16f, cx + s * 0.26f, cy + s * 0.54f, weave);
                // Wide braided arch handle
                iconPaint.setStrokeWidth(Math.max(2.0f, s * 0.13f));
                tmpRect.set(cx - s * 0.52f, cy - s * 0.76f, cx + s * 0.52f, cy + s * 0.16f);
                c.drawArc(tmpRect, 185, 170, false, iconPaint);
                break;
            }
            case "hammer_swap": {
                // Sturdy farm hammer (left/diagonal)
                iconPaint.setStrokeWidth(Math.max(2.4f, s * 0.16f));
                c.drawLine(cx - s * 0.68f, cy + s * 0.56f, cx + s * 0.06f, cy - s * 0.32f, iconPaint);
                c.save();
                c.translate(cx + s * 0.08f, cy - s * 0.34f);
                c.rotate(38f);
                tmpRect.set(-s * 0.34f, -s * 0.16f, s * 0.34f, s * 0.16f);
                c.drawRoundRect(tmpRect, s * 0.07f, s * 0.07f, iconFillPaint);
                c.restore();
                // Double horizontal swap arrows (lower right)
                iconPaint.setStrokeWidth(Math.max(1.8f, s * 0.11f));
                c.drawLine(cx + s * 0.16f, cy + s * 0.28f, cx + s * 0.76f, cy + s * 0.28f, iconPaint);
                c.drawLine(cx + s * 0.58f, cy + s * 0.14f, cx + s * 0.76f, cy + s * 0.28f, iconPaint);
                c.drawLine(cx + s * 0.16f, cy + s * 0.58f, cx + s * 0.76f, cy + s * 0.58f, iconPaint);
                c.drawLine(cx + s * 0.16f, cy + s * 0.58f, cx + s * 0.34f, cy + s * 0.72f, iconPaint);
                break;
            }
            case "map_icon": {
                // 3-panel folded map with crease lines
                tmpPath.reset();
                tmpPath.moveTo(cx - s * 0.80f, cy - s * 0.44f);
                tmpPath.lineTo(cx - s * 0.26f, cy - s * 0.68f);
                tmpPath.lineTo(cx + s * 0.26f, cy - s * 0.44f);
                tmpPath.lineTo(cx + s * 0.80f, cy - s * 0.68f);
                tmpPath.lineTo(cx + s * 0.80f, cy + s * 0.48f);
                tmpPath.lineTo(cx + s * 0.26f, cy + s * 0.70f);
                tmpPath.lineTo(cx - s * 0.26f, cy + s * 0.48f);
                tmpPath.lineTo(cx - s * 0.80f, cy + s * 0.70f);
                tmpPath.close();
                c.drawPath(tmpPath, iconFillPaint);
                Paint fold = new Paint(Paint.ANTI_ALIAS_FLAG);
                fold.setColor(Color.argb(175, 58, 68, 52));
                fold.setStrokeWidth(Math.max(1.5f, s * 0.08f));
                c.drawLine(cx - s * 0.26f, cy - s * 0.62f, cx - s * 0.26f, cy + s * 0.44f, fold);
                c.drawLine(cx + s * 0.26f, cy - s * 0.40f, cx + s * 0.26f, cy + s * 0.64f, fold);
                break;
            }
            case "bag_icon": {
                // REAL Traveler Backpack (NOT a padlock!)
                // Small top carry loop
                iconPaint.setStrokeWidth(Math.max(1.8f, s * 0.11f));
                tmpRect.set(cx - s * 0.18f, cy - s * 0.80f, cx + s * 0.18f, cy - s * 0.42f);
                c.drawArc(tmpRect, 180, 180, false, iconPaint);
                // Side pocket bumps
                tmpRect.set(cx - s * 0.78f, cy + s * 0.08f, cx - s * 0.50f, cy + s * 0.60f);
                c.drawRoundRect(tmpRect, s * 0.12f, s * 0.12f, iconFillPaint);
                tmpRect.set(cx + s * 0.50f, cy + s * 0.08f, cx + s * 0.78f, cy + s * 0.60f);
                c.drawRoundRect(tmpRect, s * 0.12f, s * 0.12f, iconFillPaint);
                // Main rounded dome backpack body
                tmpRect.set(cx - s * 0.58f, cy - s * 0.56f, cx + s * 0.58f, cy + s * 0.70f);
                c.drawRoundRect(tmpRect, s * 0.42f, s * 0.42f, iconFillPaint);
                // Distinct curved top flap seam + buckle dot
                Paint seam = new Paint(Paint.ANTI_ALIAS_FLAG);
                seam.setColor(Color.argb(180, 58, 68, 52));
                seam.setStyle(Paint.Style.STROKE);
                seam.setStrokeWidth(Math.max(1.6f, s * 0.08f));
                tmpRect.set(cx - s * 0.44f, cy - s * 0.24f, cx + s * 0.44f, cy + s * 0.16f);
                c.drawArc(tmpRect, 0, 180, false, seam);
                // Front zippered pocket rectangle cut
                tmpRect.set(cx - s * 0.36f, cy + s * 0.22f, cx + s * 0.36f, cy + s * 0.54f);
                c.drawRoundRect(tmpRect, s * 0.10f, s * 0.10f, seam);
                c.drawCircle(cx, cy + s * 0.12f, s * 0.08f, iconCutPaint);
                break;
            }
            case "arrow_up": drawTinyTri(c, cx, cy, s * 0.72f, 0); break;
            case "arrow_down": drawTinyTri(c, cx, cy, s * 0.72f, 180); break;
            case "arrow_left": drawTinyTri(c, cx, cy, s * 0.72f, 270); break;
            case "arrow_right": drawTinyTri(c, cx, cy, s * 0.72f, 90); break;
        }
    }

    @Override
    public boolean onTouchEvent(MotionEvent event) {
        int action = event.getActionMasked();
        int idx = event.getActionIndex();
        int pid = event.getPointerId(idx);
        float x = event.getX(idx);
        float y = event.getY(idx);

        if (editMode) {
            return handleEditTouch(event, x, y);
        }

        boolean useAnalog = settings.isAnalogStickEnabled();
        switch (action) {
            case MotionEvent.ACTION_DOWN:
            case MotionEvent.ACTION_POINTER_DOWN: {
                if (useAnalog && stickPointerId == -1 && dist(x, y, stickCx, stickCy) <= stickRadius * 1.38f) {
                    stickPointerId = pid;
                    updateStick(x, y);
                    dispatchBits();
                    invalidate();
                    return true;
                }
                BtnDef hit = findButton(x, y, useAnalog);
                if (hit != null) {
                    hit.pressed = true;
                    activePointers.put(pid, hit);
                    dispatchBits();
                    invalidate();
                    return true;
                }
                return false;
            }
            case MotionEvent.ACTION_MOVE: {
                boolean changed = false;
                for (int i = 0; i < event.getPointerCount(); i++) {
                    int mpid = event.getPointerId(i);
                    float mx = event.getX(i);
                    float my = event.getY(i);
                    if (useAnalog && mpid == stickPointerId) {
                        updateStick(mx, my);
                        changed = true;
                    } else {
                        BtnDef prev = activePointers.get(mpid);
                        BtnDef now = findButton(mx, my, useAnalog);
                        if (prev != now) {
                            if (prev != null) prev.pressed = false;
                            if (now != null) now.pressed = true;
                            activePointers.put(mpid, now);
                            changed = true;
                        }
                    }
                }
                if (changed) {
                    dispatchBits();
                    invalidate();
                }
                return true;
            }
            case MotionEvent.ACTION_UP:
            case MotionEvent.ACTION_POINTER_UP:
            case MotionEvent.ACTION_CANCEL: {
                if (action == MotionEvent.ACTION_CANCEL) {
                    stickPointerId = -1;
                    stickBits = 0;
                    stickKnobX = stickCx;
                    stickKnobY = stickCy;
                    activePointers.clear();
                    for (BtnDef b : buttons) b.pressed = false;
                    dispatchBits();
                    invalidate();
                    return true;
                }
                if (pid == stickPointerId) {
                    stickPointerId = -1;
                    stickBits = 0;
                    stickKnobX = stickCx;
                    stickKnobY = stickCy;
                    dispatchBits();
                    invalidate();
                    return true;
                }
                BtnDef prev = activePointers.get(pid);
                if (prev != null) {
                    prev.pressed = false;
                    activePointers.remove(pid);
                    dispatchBits();
                    invalidate();
                    return true;
                }
                return false;
            }
        }
        return false;
    }

    private void updateStick(float x, float y) {
        float dx = x - stickCx;
        float dy = y - stickCy;
        float d = (float) Math.hypot(dx, dy);
        float maxD = stickRadius * 0.65f;
        if (d > maxD && d > 0.001f) {
            dx = dx * maxD / d;
            dy = dy * maxD / d;
        }
        stickKnobX = stickCx + dx;
        stickKnobY = stickCy + dy;

        int bits = 0;
        float dead = stickRadius * 0.24f;
        if (dy < -dead) bits |= BIT_UP;
        if (dy > dead) bits |= BIT_DOWN;
        if (dx < -dead) bits |= BIT_LEFT;
        if (dx > dead) bits |= BIT_RIGHT;
        stickBits = bits;
    }

    private boolean handleEditTouch(MotionEvent event, float x, float y) {
        int action = event.getActionMasked();
        boolean useAnalog = settings.isAnalogStickEnabled();
        if (action == MotionEvent.ACTION_DOWN) {
            if (useAnalog && dist(x, y, stickCx, stickCy) <= stickRadius * 1.15f) {
                draggingStick = true;
                dragDx = x - stickCx;
                dragDy = y - stickCy;
                return true;
            }
            dragTarget = findButton(x, y, useAnalog);
            if (dragTarget != null) {
                dragDx = x - dragTarget.cx;
                dragDy = y - dragTarget.cy;
                return true;
            }
        } else if (action == MotionEvent.ACTION_MOVE) {
            int w = Math.max(1, getWidth());
            int h = Math.max(1, getHeight());
            if (draggingStick) {
                settings.setControlPos("stick", (x - dragDx) / w, (y - dragDy) / h);
                invalidate();
                return true;
            }
            if (dragTarget != null) {
                settings.setControlPos(dragTarget.id, (x - dragDx) / w, (y - dragDy) / h);
                invalidate();
                return true;
            }
        } else if (action == MotionEvent.ACTION_UP || action == MotionEvent.ACTION_CANCEL) {
            draggingStick = false;
            dragTarget = null;
            return true;
        }
        return true;
    }

    private BtnDef findButton(float x, float y, boolean useAnalog) {
        for (int i = buttons.size() - 1; i >= 0; i--) {
            BtnDef b = buttons.get(i);
            if (useAnalog && b.id.startsWith("dpad_")) continue;
            if (b.isPill) {
                float hw = b.rPx * 1.75f;
                float hh = b.rPx * 1.08f;
                if (Math.abs(x - b.cx) <= hw && Math.abs(y - b.cy) <= hh) return b;
            } else {
                if (dist(x, y, b.cx, b.cy) <= b.rPx * 1.25f) return b;
            }
        }
        return null;
    }

    private void dispatchBits() {
        int bits = stickBits;
        for (BtnDef b : buttons) {
            if (b.pressed) bits |= b.bitMask;
        }
        if (bits != currentBits) {
            currentBits = bits;
            if (listener != null) listener.onPadBitsChanged(bits);
        }
    }

    private static float dist(float x1, float y1, float x2, float y2) {
        return (float) Math.hypot(x2 - x1, y2 - y1);
    }
}
