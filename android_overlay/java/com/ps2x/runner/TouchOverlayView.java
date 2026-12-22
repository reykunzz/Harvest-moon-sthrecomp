package com.ps2x.runner;

import android.app.Activity;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.util.SparseArray;
import android.view.MotionEvent;
import android.view.View;

import java.util.ArrayList;
import java.util.List;

public class TouchOverlayView extends View {

    // Must match scripts/patch_main.py bit mapping
    public static final int BIT_UP       = 1 << 0;
    public static final int BIT_DOWN     = 1 << 1;
    public static final int BIT_LEFT     = 1 << 2;
    public static final int BIT_RIGHT    = 1 << 3;
    public static final int BIT_CROSS    = 1 << 4;
    public static final int BIT_CIRCLE   = 1 << 5;
    public static final int BIT_SQUARE   = 1 << 6;
    public static final int BIT_TRIANGLE = 1 << 7;
    public static final int BIT_L1       = 1 << 8;
    public static final int BIT_R1       = 1 << 9;
    public static final int BIT_L2       = 1 << 10;
    public static final int BIT_R2       = 1 << 11;
    public static final int BIT_START    = 1 << 12;
    public static final int BIT_SELECT   = 1 << 13;

    private final GameSettings settings;
    private final Paint fillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint strokePaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint textPaint = new Paint(Paint.ANTI_ALIAS_FLAG);

    private boolean editMode = false;
    private int lastSentMask = -1;
    private final List<ControlBtn> buttons = new ArrayList<>();
    private final SparseArray<ControlBtn> activePointers = new SparseArray<>();
    private ControlBtn draggingBtn = null;
    private float dragOffsetX = 0f, dragOffsetY = 0f;

    public TouchOverlayView(Activity host, GameSettings settings) {
        super(host);
        this.settings = settings;
        fillPaint.setStyle(Paint.Style.FILL);
        strokePaint.setStyle(Paint.Style.STROKE);
        strokePaint.setStrokeWidth(3f);
        textPaint.setColor(Color.WHITE);
        textPaint.setTextAlign(Paint.Align.CENTER);
        textPaint.setFakeBoldText(true);
        initButtons();
    }

    private void initButtons() {
        buttons.clear();
        // D-Pad
        buttons.add(new ControlBtn("up",     "▲", 0.12f, 0.56f, 26f, BIT_UP));
        buttons.add(new ControlBtn("down",   "▼", 0.12f, 0.80f, 26f, BIT_DOWN));
        buttons.add(new ControlBtn("left",   "◀", 0.06f, 0.68f, 26f, BIT_LEFT));
        buttons.add(new ControlBtn("right",  "▶", 0.18f, 0.68f, 26f, BIT_RIGHT));
        // Face buttons
        buttons.add(new ControlBtn("tri",    "△", 0.88f, 0.56f, 26f, BIT_TRIANGLE));
        buttons.add(new ControlBtn("cross",  "×", 0.88f, 0.80f, 26f, BIT_CROSS));
        buttons.add(new ControlBtn("sq",     "□", 0.82f, 0.68f, 26f, BIT_SQUARE));
        buttons.add(new ControlBtn("cir",    "○", 0.94f, 0.68f, 26f, BIT_CIRCLE));
        // Shoulders
        buttons.add(new ControlBtn("l1",    "L1", 0.10f, 0.28f, 24f, BIT_L1));
        buttons.add(new ControlBtn("l2",    "L2", 0.20f, 0.22f, 22f, BIT_L2));
        buttons.add(new ControlBtn("r1",    "R1", 0.90f, 0.28f, 24f, BIT_R1));
        buttons.add(new ControlBtn("r2",    "R2", 0.80f, 0.22f, 22f, BIT_R2));
        // Select / Start
        buttons.add(new ControlBtn("select", "SEL", 0.42f, 0.90f, 20f, BIT_SELECT));
        buttons.add(new ControlBtn("start",  "STA", 0.58f, 0.90f, 20f, BIT_START));
    }

    public boolean isEditMode() { return editMode; }

    public void setEditMode(boolean enabled) {
        this.editMode = enabled;
        draggingBtn = null;
        activePointers.clear();
        for (ControlBtn b : buttons) b.pressed = false;
        pushMask();
        invalidate();
    }

    private void pushMask() {
        int mask = 0;
        for (ControlBtn b : buttons) {
            if (b.pressed) mask |= b.bit;
        }
        if (mask != lastSentMask) {
            lastSentMask = mask;
            GameActivity.safeSetVirtualPad(mask);
        }
    }

    @Override
    protected void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        int w = getWidth(), h = getHeight();
        if (w <= 0 || h <= 0) return;

        float scale = settings.getTouchScale() / 100f;
        int alpha = Math.round(settings.getTouchOpacity() * 2.55f);
        float density = getResources().getDisplayMetrics().density;

        for (ControlBtn b : buttons) {
            b.cx = settings.getControlPosX(b.id, b.defaultX) * w;
            b.cy = settings.getControlPosY(b.id, b.defaultY) * h;
            b.r = b.radiusDp * density * scale;

            if (editMode) {
                fillPaint.setColor(Color.argb(Math.min(220, alpha), 46, 139, 87));
                strokePaint.setColor(Color.argb(230, 180, 255, 210));
            } else if (b.pressed) {
                fillPaint.setColor(Color.argb(Math.min(230, alpha + 60), 46, 139, 87));
                strokePaint.setColor(Color.argb(230, 255, 255, 255));
            } else {
                fillPaint.setColor(Color.argb(Math.max(55, alpha / 2), 20, 30, 26));
                strokePaint.setColor(Color.argb(alpha, 220, 240, 230));
            }

            canvas.drawCircle(b.cx, b.cy, b.r, fillPaint);
            canvas.drawCircle(b.cx, b.cy, b.r, strokePaint);
            textPaint.setAlpha(Math.min(255, alpha + 50));
            textPaint.setTextSize(b.r * 0.62f);
            Paint.FontMetrics fm = textPaint.getFontMetrics();
            canvas.drawText(b.label, b.cx, b.cy - (fm.ascent + fm.descent) / 2f, textPaint);
        }
    }

    @Override
    public boolean onTouchEvent(MotionEvent event) {
        int action = event.getActionMasked();
        int idx = event.getActionIndex();
        int ptrId = event.getPointerId(idx);

        if (editMode) {
            float x = event.getX(), y = event.getY();
            if (action == MotionEvent.ACTION_DOWN) {
                draggingBtn = findButtonAt(x, y);
                if (draggingBtn != null) {
                    dragOffsetX = draggingBtn.cx - x;
                    dragOffsetY = draggingBtn.cy - y;
                    return true;
                }
                return false;
            } else if (action == MotionEvent.ACTION_MOVE && draggingBtn != null) {
                settings.setControlPos(draggingBtn.id,
                        (x + dragOffsetX) / Math.max(1, getWidth()),
                        (y + dragOffsetY) / Math.max(1, getHeight()));
                invalidate();
                return true;
            } else if (action == MotionEvent.ACTION_UP || action == MotionEvent.ACTION_CANCEL) {
                draggingBtn = null;
                return true;
            }
            return false;
        }

        boolean changed = false;
        switch (action) {
            case MotionEvent.ACTION_DOWN:
            case MotionEvent.ACTION_POINTER_DOWN: {
                ControlBtn b = findButtonAt(event.getX(idx), event.getY(idx));
                if (b != null) {
                    activePointers.put(ptrId, b);
                    b.pressed = true;
                    changed = true;
                }
                break;
            }
            case MotionEvent.ACTION_MOVE: {
                for (int i = 0; i < event.getPointerCount(); i++) {
                    int id = event.getPointerId(i);
                    ControlBtn prev = activePointers.get(id);
                    ControlBtn curr = findButtonAt(event.getX(i), event.getY(i));
                    if (prev != curr) {
                        if (prev != null) { prev.pressed = false; activePointers.remove(id); changed = true; }
                        if (curr != null) { activePointers.put(id, curr); curr.pressed = true; changed = true; }
                    }
                }
                break;
            }
            case MotionEvent.ACTION_UP:
            case MotionEvent.ACTION_POINTER_UP:
            case MotionEvent.ACTION_CANCEL: {
                ControlBtn b = activePointers.get(ptrId);
                if (b != null) {
                    b.pressed = false;
                    activePointers.remove(ptrId);
                    changed = true;
                }
                break;
            }
        }
        if (changed) {
            pushMask();
            invalidate();
            return true;
        }
        return false;
    }

    private ControlBtn findButtonAt(float x, float y) {
        for (ControlBtn b : buttons) {
            float dx = x - b.cx, dy = y - b.cy;
            float hitR = b.r * 1.25f;
            if (dx * dx + dy * dy <= hitR * hitR) return b;
        }
        return null;
    }

    private static final class ControlBtn {
        final String id, label;
        final float defaultX, defaultY, radiusDp;
        final int bit;
        float cx, cy, r;
        boolean pressed;
        ControlBtn(String id, String label, float dx, float dy, float rdp, int bit) {
            this.id = id; this.label = label; this.defaultX = dx;
            this.defaultY = dy; this.radiusDp = rdp; this.bit = bit;
        }
    }
}
