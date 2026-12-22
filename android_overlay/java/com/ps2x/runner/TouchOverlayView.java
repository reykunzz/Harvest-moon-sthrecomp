package com.ps2x.runner;

import android.app.Activity;
import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.RectF;
import android.os.SystemClock;
import android.util.SparseArray;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;

import java.util.ArrayList;
import java.util.List;

/**
 * Lightweight multi-touch virtual PS2 controller overlay.
 * - Supports drag-to-reposition in Edit mode (positions persisted in SharedPreferences).
 * - Dispatches standard Android gamepad KeyEvents to the host NativeActivity.
 */
public class TouchOverlayView extends View {

    private final Activity host;
    private final GameSettings settings;
    private final Paint fillPaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint strokePaint = new Paint(Paint.ANTI_ALIAS_FLAG);
    private final Paint textPaint = new Paint(Paint.ANTI_ALIAS_FLAG);

    private boolean editMode = false;
    private final List<ControlBtn> buttons = new ArrayList<>();
    private final SparseArray<ControlBtn> activePointers = new SparseArray<>();
    private ControlBtn draggingBtn = null;
    private float dragOffsetX = 0f;
    private float dragOffsetY = 0f;

    public TouchOverlayView(Activity host, GameSettings settings) {
        super(host);
        this.host = host;
        this.settings = settings;
        initPaints();
        initButtons();
    }

    private void initPaints() {
        fillPaint.setStyle(Paint.Style.FILL);
        strokePaint.setStyle(Paint.Style.STROKE);
        strokePaint.setStrokeWidth(3f);
        textPaint.setColor(Color.WHITE);
        textPaint.setTextAlign(Paint.Align.CENTER);
        textPaint.setFakeBoldText(true);
    }

    private void initButtons() {
        buttons.clear();
        // D-Pad cluster (left)
        buttons.add(new ControlBtn("up",    "▲", 0.12f, 0.56f, 26f, KeyEvent.KEYCODE_DPAD_UP));
        buttons.add(new ControlBtn("down",  "▼", 0.12f, 0.80f, 26f, KeyEvent.KEYCODE_DPAD_DOWN));
        buttons.add(new ControlBtn("left",  "◀", 0.06f, 0.68f, 26f, KeyEvent.KEYCODE_DPAD_LEFT));
        buttons.add(new ControlBtn("right", "▶", 0.18f, 0.68f, 26f, KeyEvent.KEYCODE_DPAD_RIGHT));

        // Face buttons (right)
        buttons.add(new ControlBtn("tri",   "△", 0.88f, 0.56f, 26f, KeyEvent.KEYCODE_BUTTON_Y));
        buttons.add(new ControlBtn("cross", "×", 0.88f, 0.80f, 26f, KeyEvent.KEYCODE_BUTTON_A));
        buttons.add(new ControlBtn("sq",    "□", 0.82f, 0.68f, 26f, KeyEvent.KEYCODE_BUTTON_X));
        buttons.add(new ControlBtn("cir",   "○", 0.94f, 0.68f, 26f, KeyEvent.KEYCODE_BUTTON_B));

        // Shoulders
        buttons.add(new ControlBtn("l1", "L1", 0.10f, 0.28f, 24f, KeyEvent.KEYCODE_BUTTON_L1));
        buttons.add(new ControlBtn("l2", "L2", 0.20f, 0.22f, 22f, KeyEvent.KEYCODE_BUTTON_L2));
        buttons.add(new ControlBtn("r1", "R1", 0.90f, 0.28f, 24f, KeyEvent.KEYCODE_BUTTON_R1));
        buttons.add(new ControlBtn("r2", "R2", 0.80f, 0.22f, 22f, KeyEvent.KEYCODE_BUTTON_R2));

        // Start / Select
        buttons.add(new ControlBtn("select", "SEL", 0.42f, 0.90f, 20f, KeyEvent.KEYCODE_BUTTON_SELECT));
        buttons.add(new ControlBtn("start",  "STA", 0.58f, 0.90f, 20f, KeyEvent.KEYCODE_BUTTON_START));
    }

    public boolean isEditMode() {
        return editMode;
    }

    public void setEditMode(boolean enabled) {
        this.editMode = enabled;
        draggingBtn = null;
        for (int i = 0; i < activePointers.size(); i++) {
            ControlBtn b = activePointers.valueAt(i);
            if (b.pressed) {
                b.pressed = false;
                dispatchPadKey(b.keyCode, KeyEvent.ACTION_UP);
            }
        }
        activePointers.clear();
        invalidate();
    }

    @Override
    protected void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        int w = getWidth();
        int h = getHeight();
        if (w <= 0 || h <= 0) return;

        float scale = settings.getTouchScale() / 100f;
        int alpha = Math.round(settings.getTouchOpacity() * 2.55f);
        float density = getResources().getDisplayMetrics().density;

        for (ControlBtn b : buttons) {
            float cx = settings.getControlPosX(b.id, b.defaultX) * w;
            float cy = settings.getControlPosY(b.id, b.defaultY) * h;
            float r = b.radiusDp * density * scale;
            b.cx = cx;
            b.cy = cy;
            b.r = r;

            if (editMode) {
                fillPaint.setColor(Color.argb(Math.min(220, alpha), 46, 139, 87));
                strokePaint.setColor(Color.argb(230, 180, 255, 210));
            } else if (b.pressed) {
                fillPaint.setColor(Color.argb(Math.min(230, alpha + 60), 46, 139, 87));
                strokePaint.setColor(Color.argb(230, 255, 255, 255));
            } else {
                fillPaint.setColor(Color.argb(Math.max(40, alpha / 2), 20, 30, 26));
                strokePaint.setColor(Color.argb(alpha, 220, 240, 230));
            }

            canvas.drawCircle(cx, cy, r, fillPaint);
            canvas.drawCircle(cx, cy, r, strokePaint);

            textPaint.setAlpha(Math.min(255, alpha + 40));
            textPaint.setTextSize(r * 0.62f);
            Paint.FontMetrics fm = textPaint.getFontMetrics();
            float textY = cy - (fm.ascent + fm.descent) / 2f;
            canvas.drawText(b.label, cx, textY, textPaint);
        }

        if (editMode) {
            Paint banner = new Paint(Paint.ANTI_ALIAS_FLAG);
            banner.setColor(Color.argb(210, 46, 139, 87));
            banner.setTextSize(14f * density);
            banner.setTextAlign(Paint.Align.CENTER);
            canvas.drawText(
                    settings.isIndonesian() ? "MODE EDIT: Geser tombol untuk atur posisi" : "EDIT MODE: Drag buttons to reposition",
                    w / 2f, 28f * density, banner);
        }
    }

    @Override
    public boolean onTouchEvent(MotionEvent event) {
        int action = event.getActionMasked();
        int idx = event.getActionIndex();
        int ptrId = event.getPointerId(idx);

        if (editMode) {
            float x = event.getX();
            float y = event.getY();
            if (action == MotionEvent.ACTION_DOWN) {
                draggingBtn = findButtonAt(x, y);
                if (draggingBtn != null) {
                    dragOffsetX = draggingBtn.cx - x;
                    dragOffsetY = draggingBtn.cy - y;
                    return true;
                }
                return false;
            } else if (action == MotionEvent.ACTION_MOVE && draggingBtn != null) {
                int w = Math.max(1, getWidth());
                int h = Math.max(1, getHeight());
                float nx = (x + dragOffsetX) / w;
                float ny = (y + dragOffsetY) / h;
                settings.setControlPos(draggingBtn.id, nx, ny);
                invalidate();
                return true;
            } else if (action == MotionEvent.ACTION_UP || action == MotionEvent.ACTION_CANCEL) {
                draggingBtn = null;
                return true;
            }
            return false;
        }

        boolean handled = false;
        switch (action) {
            case MotionEvent.ACTION_DOWN:
            case MotionEvent.ACTION_POINTER_DOWN: {
                ControlBtn b = findButtonAt(event.getX(idx), event.getY(idx));
                if (b != null) {
                    activePointers.put(ptrId, b);
                    if (!b.pressed) {
                        b.pressed = true;
                        dispatchPadKey(b.keyCode, KeyEvent.ACTION_DOWN);
                    }
                    invalidate();
                    handled = true;
                }
                break;
            }
            case MotionEvent.ACTION_MOVE: {
                for (int i = 0; i < event.getPointerCount(); i++) {
                    int id = event.getPointerId(i);
                    ControlBtn prev = activePointers.get(id);
                    ControlBtn curr = findButtonAt(event.getX(i), event.getY(i));
                    if (prev != curr) {
                        if (prev != null) {
                            prev.pressed = false;
                            dispatchPadKey(prev.keyCode, KeyEvent.ACTION_UP);
                            activePointers.remove(id);
                            handled = true;
                        }
                        if (curr != null) {
                            activePointers.put(id, curr);
                            curr.pressed = true;
                            dispatchPadKey(curr.keyCode, KeyEvent.ACTION_DOWN);
                            handled = true;
                        }
                    }
                }
                if (handled) invalidate();
                break;
            }
            case MotionEvent.ACTION_UP:
            case MotionEvent.ACTION_POINTER_UP:
            case MotionEvent.ACTION_CANCEL: {
                ControlBtn b = activePointers.get(ptrId);
                if (b != null) {
                    b.pressed = false;
                    dispatchPadKey(b.keyCode, KeyEvent.ACTION_UP);
                    activePointers.remove(ptrId);
                    invalidate();
                    handled = true;
                }
                break;
            }
        }
        return handled;
    }

    private ControlBtn findButtonAt(float x, float y) {
        for (ControlBtn b : buttons) {
            float dx = x - b.cx;
            float dy = y - b.cy;
            float hitR = b.r * 1.25f;
            if (dx * dx + dy * dy <= hitR * hitR) {
                return b;
            }
        }
        return null;
    }

    private void dispatchPadKey(int keyCode, int action) {
        long now = SystemClock.uptimeMillis();
        KeyEvent ev = new KeyEvent(now, now, action, keyCode, 0);
        host.dispatchKeyEvent(ev);
    }

    private static final class ControlBtn {
        final String id;
        final String label;
        final float defaultX;
        final float defaultY;
        final float radiusDp;
        final int keyCode;
        float cx, cy, r;
        boolean pressed;

        ControlBtn(String id, String label, float defaultX, float defaultY, float radiusDp, int keyCode) {
            this.id = id;
            this.label = label;
            this.defaultX = defaultX;
            this.defaultY = defaultY;
            this.radiusDp = radiusDp;
            this.keyCode = keyCode;
        }
    }
}
