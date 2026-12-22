package com.ps2x.runner;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.util.SparseArray;
import android.view.MotionEvent;
import android.view.View;

import java.util.ArrayList;
import java.util.List;

/**
 * Modern native Android frosted-glass touch controls for Harvest Moon: Save the Homeland.
 * Icons match the official SLUS-20251 PS2 button functions:
 *   Cross (Action): Hand + Speech Bubble
 *   Square (Tool/Eat): Hoe + Watering Can
 *   Triangle (Camera): Camera Eye
 *   Circle (Cancel): Curved Back Arrow
 *   L1: Dog Whistle + Paw | L2: Horseshoe
 *   R1: Berry Basket      | R2: Hammer + Swap Arrows
 *   SELECT: Folded Map    | START: Backpack
 * Supports both floating virtual Analog Joystick (default) and classic frosted D-Pad.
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
        final float radDp;
        final boolean isPill;
        final int bitMask;
        float cx, cy, rPx;
        boolean pressed;

        BtnDef(String id, String iconType, float defX, float defY, float radDp, boolean isPill, int bitMask) {
            this.id = id;
            this.iconType = iconType;
            this.defX = defX;
            this.defY = defY;
            this.radDp = radDp;
            this.isPill = isPill;
            this.bitMask = bitMask;
        }
    }

    private final GameSettings settings;
    private final List<BtnDef> buttons = new ArrayList<>();
    private final SparseArray<BtnDef> activePointers = new SparseArray<>();
    private final Paint fillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint strokePaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint iconPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint iconFillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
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
        strokePaint.setStyle(Paint.Style.STROKE);
        iconPaint.setStyle(Paint.Style.STROKE);
        iconPaint.setStrokeCap(Paint.Cap.ROUND);
        iconPaint.setStrokeJoin(Paint.Join.ROUND);
        iconFillPaint.setStyle(Paint.Style.FILL);
        editLabelPaint.setTextAlign(Paint.Align.CENTER);
        editLabelPaint.setColor(Color.parseColor("#FFF4D4"));
        editLabelPaint.setTextSize(dp(10));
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
        // Ergonomic curved native Android action cluster (bottom-right)
        buttons.add(new BtnDef("action", "hand_chat", 0.88f, 0.78f, 38f, false, BIT_CROSS));
        buttons.add(new BtnDef("tool", "hoe_can", 0.77f, 0.71f, 29f, false, BIT_SQUARE));
        buttons.add(new BtnDef("cam", "camera_eye", 0.84f, 0.56f, 22f, false, BIT_TRIANGLE));
        buttons.add(new BtnDef("cancel", "back_arrow", 0.94f, 0.58f, 22f, false, BIT_CIRCLE));

        // Sleek frosted pill shortcuts (above left / above right)
        buttons.add(new BtnDef("dog", "dog_whistle", 0.08f, 0.48f, 24f, true, BIT_L1));
        buttons.add(new BtnDef("horse", "horseshoe", 0.175f, 0.48f, 24f, true, BIT_L2));
        buttons.add(new BtnDef("item_swap", "basket", 0.82f, 0.40f, 24f, true, BIT_R1));
        buttons.add(new BtnDef("tool_swap", "hammer_swap", 0.92f, 0.40f, 24f, true, BIT_R2));

        // Top-right minimal icon pills (SELECT = Map, START = Bag/Status)
        buttons.add(new BtnDef("map", "map_icon", 0.71f, 0.075f, 18f, true, BIT_SELECT));
        buttons.add(new BtnDef("bag", "bag_icon", 0.79f, 0.075f, 18f, true, BIT_START));

        // Classic D-Pad buttons (used only when Analog Virtual toggle is OFF)
        buttons.add(new BtnDef("dpad_up", "arrow_up", 0.13f, 0.62f, 21f, false, BIT_UP));
        buttons.add(new BtnDef("dpad_down", "arrow_down", 0.13f, 0.86f, 21f, false, BIT_DOWN));
        buttons.add(new BtnDef("dpad_left", "arrow_left", 0.06f, 0.74f, 21f, false, BIT_LEFT));
        buttons.add(new BtnDef("dpad_right", "arrow_right", 0.20f, 0.74f, 21f, false, BIT_RIGHT));
    }

    private void layoutButtons(int w, int h) {
        if (w <= 0 || h <= 0) return;
        float scale = settings.getTouchScale() / 100f;
        for (BtnDef b : buttons) {
            b.cx = w * settings.getControlPosX(b.id, b.defX);
            b.cy = h * settings.getControlPosY(b.id, b.defY);
            b.rPx = dp(b.radDp * scale);
        }
        stickCx = w * settings.getControlPosX("stick", 0.13f);
        stickCy = h * settings.getControlPosY("stick", 0.74f);
        stickRadius = dp(56f * scale);
        if (stickPointerId == -1) {
            stickKnobX = stickCx;
            stickKnobY = stickCy;
        }
    }

    @Override
    protected void onSizeChanged(int w, int h, int oldw, int oldh) {
        super.onSizeChanged(w, h, oldw, oldh);
        layoutButtons(w, h);
    }

    @Override
    protected void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        layoutButtons(getWidth(), getHeight());

        boolean useAnalog = settings.isAnalogStickEnabled();
        int baseAlpha = Math.round(settings.getTouchOpacity() * 2.1f);
        int bgAlpha = Math.max(40, Math.min(180, Math.round(baseAlpha * 0.42f)));
        int pressBgAlpha = Math.max(90, Math.min(230, Math.round(baseAlpha * 0.78f)));
        int strokeAlpha = Math.max(85, Math.min(230, Math.round(baseAlpha * 0.85f)));
        int iconAlpha = Math.max(150, Math.min(255, Math.round(settings.getTouchOpacity() * 2.55f)));

        if (useAnalog) {
            drawJoystick(canvas, bgAlpha, pressBgAlpha, strokeAlpha, iconAlpha);
        }

        for (BtnDef b : buttons) {
            if (useAnalog && b.id.startsWith("dpad_")) continue;
            if (!useAnalog && false) continue;
            drawButton(canvas, b, bgAlpha, pressBgAlpha, strokeAlpha, iconAlpha);
        }
    }

    private void drawJoystick(Canvas c, int bgAlpha, int pressBgAlpha, int strokeAlpha, int iconAlpha) {
        fillPaint.setColor(Color.argb(stickPointerId != -1 ? pressBgAlpha / 2 + 25 : bgAlpha, 240, 246, 232));
        c.drawCircle(stickCx, stickCy, stickRadius, fillPaint);

        strokePaint.setStrokeWidth(dp(1.5f));
        strokePaint.setColor(Color.argb(editMode ? 240 : strokeAlpha, editMode ? 255 : 255, editMode ? 220 : 255, editMode ? 120 : 245));
        c.drawCircle(stickCx, stickCy, stickRadius, strokePaint);

        // Subtle directional chevrons inside outer ring
        iconFillPaint.setColor(Color.argb(Math.min(180, iconAlpha), 255, 250, 235));
        float o = stickRadius * 0.78f;
        float t = dp(4f);
        drawTinyTri(c, stickCx, stickCy - o, t, 0);
        drawTinyTri(c, stickCx, stickCy + o, t, 180);
        drawTinyTri(c, stickCx - o, stickCy, t, 270);
        drawTinyTri(c, stickCx + o, stickCy, t, 90);

        // Thumb knob
        float kr = stickRadius * 0.40f;
        knobPaint.setColor(Color.argb(stickPointerId != -1 ? 225 : Math.min(200, bgAlpha + 100), 250, 246, 235));
        c.drawCircle(stickKnobX, stickKnobY, kr, knobPaint);
        strokePaint.setStrokeWidth(dp(1.2f));
        strokePaint.setColor(Color.argb(strokeAlpha, 255, 255, 255));
        c.drawCircle(stickKnobX, stickKnobY, kr, strokePaint);

        if (editMode) {
            c.drawText("ANALOG", stickCx, stickCy + stickRadius + dp(12), editLabelPaint);
        }
    }

    private void drawTinyTri(Canvas c, float cx, float cy, float s, float deg) {
        c.save();
        c.translate(cx, cy);
        c.rotate(deg);
        tmpPath.reset();
        tmpPath.moveTo(0, -s);
        tmpPath.lineTo(-s * 0.8f, s * 0.7f);
        tmpPath.lineTo(s * 0.8f, s * 0.7f);
        tmpPath.close();
        c.drawPath(tmpPath, iconFillPaint);
        c.restore();
    }

    private void drawButton(Canvas c, BtnDef b, int bgAlpha, int pressBgAlpha, int strokeAlpha, int iconAlpha) {
        int fg = Color.argb(iconAlpha, 255, 251, 240);
        int bg = b.pressed
                ? Color.argb(pressBgAlpha, 140, 195, 95)
                : Color.argb(bgAlpha, 235, 242, 228);
        int st = editMode
                ? Color.argb(240, 255, 215, 110)
                : Color.argb(b.pressed ? 245 : strokeAlpha, 255, 255, 248);

        fillPaint.setColor(bg);
        strokePaint.setStrokeWidth(dp(b.pressed ? 2.0f : 1.4f));
        strokePaint.setColor(st);

        if (b.isPill) {
            float hw = b.rPx * 1.45f;
            float hh = b.rPx * 0.78f;
            tmpRect.set(b.cx - hw, b.cy - hh, b.cx + hw, b.cy + hh);
            c.drawRoundRect(tmpRect, hh, hh, fillPaint);
            c.drawRoundRect(tmpRect, hh, hh, strokePaint);
        } else {
            c.drawCircle(b.cx, b.cy, b.rPx, fillPaint);
            c.drawCircle(b.cx, b.cy, b.rPx, strokePaint);
        }

        drawIcon(c, b.iconType, b.cx, b.cy, b.rPx * (b.isPill ? 0.52f : 0.46f), fg);

        if (editMode) {
            c.drawText(b.id, b.cx, b.cy + b.rPx + dp(10), editLabelPaint);
        }
    }

    private void drawIcon(Canvas c, String type, float cx, float cy, float s, int color) {
        iconPaint.setColor(color);
        iconFillPaint.setColor(color);
        iconPaint.setStrokeWidth(Math.max(dp(1.6f), s * 0.13f));

        switch (type) {
            case "hand_chat": {
                // Speech bubble (top-right)
                tmpRect.set(cx - s * 0.05f, cy - s * 0.92f, cx + s * 0.95f, cy - s * 0.18f);
                c.drawRoundRect(tmpRect, s * 0.35f, s * 0.35f, iconFillPaint);
                // 3 tiny dots inside bubble
                int dotCol = Color.argb(200, 58, 72, 48);
                knobPaint.setColor(dotCol);
                c.drawCircle(cx + s * 0.23f, cy - s * 0.55f, s * 0.08f, knobPaint);
                c.drawCircle(cx + s * 0.45f, cy - s * 0.55f, s * 0.08f, knobPaint);
                c.drawCircle(cx + s * 0.67f, cy - s * 0.55f, s * 0.08f, knobPaint);
                // Friendly raised hand (bottom-left)
                tmpPath.reset();
                tmpPath.moveTo(cx - s * 0.55f, cy + s * 0.85f);
                tmpPath.lineTo(cx - s * 0.72f, cy + s * 0.20f);
                tmpPath.lineTo(cx - s * 0.45f, cy - s * 0.12f);
                tmpPath.lineTo(cx - s * 0.18f, cy - s * 0.25f);
                tmpPath.lineTo(cx + s * 0.12f, cy - s * 0.05f);
                tmpPath.lineTo(cx + s * 0.10f, cy + s * 0.65f);
                tmpPath.quadTo(cx - s * 0.18f, cy + s * 0.98f, cx - s * 0.55f, cy + s * 0.85f);
                c.drawPath(tmpPath, iconFillPaint);
                break;
            }
            case "hoe_can": {
                // Hoe handle + blade
                c.drawLine(cx - s * 0.75f, cy + s * 0.62f, cx + s * 0.22f, cy - s * 0.62f, iconPaint);
                c.drawLine(cx + s * 0.10f, cy - s * 0.72f, cx + s * 0.62f, cy - s * 0.32f, iconPaint);
                // Watering can body (right-bottom)
                tmpRect.set(cx - s * 0.02f, cy + s * 0.10f, cx + s * 0.68f, cy + s * 0.72f);
                c.drawRoundRect(tmpRect, s * 0.14f, s * 0.14f, iconFillPaint);
                c.drawLine(cx - s * 0.02f, cy + s * 0.45f, cx - s * 0.42f, cy + s * 0.12f, iconPaint);
                break;
            }
            case "camera_eye": {
                // Focus brackets + eye
                float b = s * 0.75f, k = s * 0.28f;
                c.drawLine(cx - b, cy - b + k, cx - b, cy - b, iconPaint);
                c.drawLine(cx - b, cy - b, cx - b + k, cy - b, iconPaint);
                c.drawLine(cx + b - k, cy - b, cx + b, cy - b, iconPaint);
                c.drawLine(cx + b, cy - b, cx + b, cy - b + k, iconPaint);
                c.drawLine(cx - b, cy + b - k, cx - b, cy + b, iconPaint);
                c.drawLine(cx - b, cy + b, cx - b + k, cy + b, iconPaint);
                c.drawLine(cx + b - k, cy + b, cx + b, cy + b, iconPaint);
                c.drawLine(cx + b, cy + b, cx + b, cy + b - k, iconPaint);
                tmpPath.reset();
                tmpPath.moveTo(cx - s * 0.62f, cy);
                tmpPath.quadTo(cx, cy - s * 0.56f, cx + s * 0.62f, cy);
                tmpPath.quadTo(cx, cy + s * 0.56f, cx - s * 0.62f, cy);
                c.drawPath(tmpPath, iconPaint);
                c.drawCircle(cx, cy, s * 0.20f, iconFillPaint);
                break;
            }
            case "back_arrow": {
                // Curved undo/back arrow
                tmpRect.set(cx - s * 0.55f, cy - s * 0.25f, cx + s * 0.65f, cy + s * 0.68f);
                c.drawArc(tmpRect, -90, 180, false, iconPaint);
                c.drawLine(cx - s * 0.55f, cy - s * 0.25f, cx + s * 0.08f, cy - s * 0.25f, iconPaint);
                c.drawLine(cx - s * 0.55f, cy - s * 0.25f, cx - s * 0.18f, cy - s * 0.62f, iconPaint);
                c.drawLine(cx - s * 0.55f, cy - s * 0.25f, cx - s * 0.18f, cy + s * 0.10f, iconPaint);
                break;
            }
            case "dog_whistle": {
                // Whistle body + tiny paw dot
                c.drawCircle(cx - s * 0.28f, cy + s * 0.22f, s * 0.42f, iconFillPaint);
                tmpRect.set(cx - s * 0.28f, cy - s * 0.14f, cx + s * 0.78f, cy + s * 0.28f);
                c.drawRoundRect(tmpRect, s * 0.15f, s * 0.15f, iconFillPaint);
                c.drawCircle(cx + s * 0.12f, cy - s * 0.58f, s * 0.14f, iconFillPaint);
                c.drawCircle(cx - s * 0.20f, cy - s * 0.66f, s * 0.10f, iconFillPaint);
                c.drawCircle(cx + s * 0.42f, cy - s * 0.66f, s * 0.10f, iconFillPaint);
                break;
            }
            case "horseshoe": {
                tmpRect.set(cx - s * 0.60f, cy - s * 0.65f, cx + s * 0.60f, cy + s * 0.65f);
                iconPaint.setStrokeWidth(Math.max(dp(2.6f), s * 0.26f));
                c.drawArc(tmpRect, -40, 260, false, iconPaint);
                break;
            }
            case "basket": {
                // Harvest berry basket
                tmpRect.set(cx - s * 0.65f, cy - s * 0.08f, cx + s * 0.65f, cy + s * 0.68f);
                c.drawRoundRect(tmpRect, s * 0.20f, s * 0.20f, iconFillPaint);
                tmpRect.set(cx - s * 0.45f, cy - s * 0.70f, cx + s * 0.45f, cy + s * 0.15f);
                c.drawArc(tmpRect, 180, 180, false, iconPaint);
                break;
            }
            case "hammer_swap": {
                // Hammer diagonal + tiny swap arrows
                c.drawLine(cx - s * 0.55f, cy + s * 0.60f, cx + s * 0.25f, cy - s * 0.28f, iconPaint);
                c.drawLine(cx - s * 0.02f, cy - s * 0.55f, cx + s * 0.52f, cy - s * 0.02f, iconPaint);
                c.drawLine(cx + s * 0.28f, cy + s * 0.32f, cx + s * 0.78f, cy + s * 0.32f, iconPaint);
                c.drawLine(cx + s * 0.28f, cy + s * 0.62f, cx + s * 0.78f, cy + s * 0.62f, iconPaint);
                break;
            }
            case "map_icon": {
                // Folded 3-panel map
                tmpPath.reset();
                tmpPath.moveTo(cx - s * 0.78f, cy - s * 0.45f);
                tmpPath.lineTo(cx - s * 0.25f, cy - s * 0.68f);
                tmpPath.lineTo(cx + s * 0.25f, cy - s * 0.45f);
                tmpPath.lineTo(cx + s * 0.78f, cy - s * 0.68f);
                tmpPath.lineTo(cx + s * 0.78f, cy + s * 0.48f);
                tmpPath.lineTo(cx + s * 0.25f, cy + s * 0.70f);
                tmpPath.lineTo(cx - s * 0.25f, cy + s * 0.48f);
                tmpPath.lineTo(cx - s * 0.78f, cy + s * 0.70f);
                tmpPath.close();
                c.drawPath(tmpPath, iconFillPaint);
                break;
            }
            case "bag_icon": {
                // Backpack status icon
                tmpRect.set(cx - s * 0.62f, cy - s * 0.32f, cx + s * 0.62f, cy + s * 0.70f);
                c.drawRoundRect(tmpRect, s * 0.26f, s * 0.26f, iconFillPaint);
                tmpRect.set(cx - s * 0.32f, cy - s * 0.72f, cx + s * 0.32f, cy - s * 0.15f);
                c.drawArc(tmpRect, 180, 180, false, iconPaint);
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
                float hw = b.rPx * 1.6f;
                float hh = b.rPx * 1.0f;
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

    private float dp(float v) {
        return v * getResources().getDisplayMetrics().density;
    }
}
