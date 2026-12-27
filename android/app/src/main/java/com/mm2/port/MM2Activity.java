package com.mm2.port;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.RectF;
import android.os.Build;
import android.os.Bundle;
import android.view.Gravity;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowManager;
import android.widget.FrameLayout;
import android.widget.TextView;
import java.io.File;
import org.libsdl.app.SDLActivity;

public class MM2Activity extends SDLActivity {
    private static native void nativeSetTouchDriving(
        float steer, float throttle, float brake,
        boolean handbrake, boolean horn, boolean camChange);
    private static native void nativeSetKey(int dik, int vk, boolean down);
    private static native void nativeSetGameDir(String path);

    private DrivingOverlayView mOverlay;
    private boolean mControlsVisible = false;

    @Override
    protected String[] getLibraries() {
        return new String[] { "SDL2", "main" };
    }

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        if (Build.VERSION.SDK_INT >= 28) {
            WindowManager.LayoutParams lp = getWindow().getAttributes();
            lp.layoutInDisplayCutoutMode =
                WindowManager.LayoutParams.LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES;
            getWindow().setAttributes(lp);
        }
        hideSystemUi();

        File ext = getExternalFilesDir(null);
        if (ext != null) {
            ext.mkdirs();
            try { nativeSetGameDir(ext.getAbsolutePath()); } catch (Throwable ignored) {}
        }

        mControlsVisible = getIntent() != null && getIntent().getBooleanExtra("controls", false);
        attachDrivingOverlay();
    }

    @Override
    public void onWindowFocusChanged(boolean hasFocus) {
        super.onWindowFocusChanged(hasFocus);
        if (hasFocus) hideSystemUi();
    }

    private void hideSystemUi() {
        View decor = getWindow().getDecorView();
        decor.setSystemUiVisibility(
            View.SYSTEM_UI_FLAG_IMMERSIVE_STICKY
            | View.SYSTEM_UI_FLAG_LAYOUT_STABLE
            | View.SYSTEM_UI_FLAG_LAYOUT_HIDE_NAVIGATION
            | View.SYSTEM_UI_FLAG_LAYOUT_FULLSCREEN
            | View.SYSTEM_UI_FLAG_HIDE_NAVIGATION
            | View.SYSTEM_UI_FLAG_FULLSCREEN);
    }

    private void attachDrivingOverlay() {
        if (!(mLayout instanceof ViewGroup)) return;
        FrameLayout overlayRoot = new FrameLayout(this);
        overlayRoot.setLayoutParams(new ViewGroup.LayoutParams(
            ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        mOverlay = new DrivingOverlayView(this);
        mOverlay.setVisibility(mControlsVisible ? View.VISIBLE : View.GONE);
        overlayRoot.addView(mOverlay, new FrameLayout.LayoutParams(
            ViewGroup.LayoutParams.MATCH_PARENT, ViewGroup.LayoutParams.MATCH_PARENT));

        // Small translucent toggle button in top-right pillarbox area
        final TextView toggleBtn = new TextView(this);
        toggleBtn.setText(mControlsVisible ? "DRIVE: ON" : "DRIVE");
        toggleBtn.setTextColor(Color.WHITE);
        toggleBtn.setTextSize(12f);
        toggleBtn.setPadding(22, 10, 22, 10);
        toggleBtn.setBackgroundColor(Color.argb(140, 20, 40, 70));
        toggleBtn.setOnClickListener(v -> {
            mControlsVisible = !mControlsVisible;
            mOverlay.setVisibility(mControlsVisible ? View.VISIBLE : View.GONE);
            toggleBtn.setText(mControlsVisible ? "DRIVE: ON" : "DRIVE");
            if (!mControlsVisible) {
                try { nativeSetTouchDriving(0f, 0f, 0f, false, false, false); } catch (Throwable ignored) {}
            }
        });
        FrameLayout.LayoutParams tlp = new FrameLayout.LayoutParams(
            ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        tlp.gravity = Gravity.TOP | Gravity.END;
        tlp.setMargins(0, 14, 18, 0);
        overlayRoot.addView(toggleBtn, tlp);

        // ESC / Back button just below toggle
        final TextView escBtn = new TextView(this);
        escBtn.setText("ESC");
        escBtn.setTextColor(Color.WHITE);
        escBtn.setTextSize(12f);
        escBtn.setPadding(28, 10, 28, 10);
        escBtn.setBackgroundColor(Color.argb(130, 70, 25, 25));
        escBtn.setOnTouchListener((v, ev) -> {
            if (ev.getActionMasked() == MotionEvent.ACTION_DOWN) {
                try { nativeSetKey(0x01, 0x1B, true); } catch (Throwable ignored) {}
            } else if (ev.getActionMasked() == MotionEvent.ACTION_UP || ev.getActionMasked() == MotionEvent.ACTION_CANCEL) {
                try { nativeSetKey(0x01, 0x1B, false); } catch (Throwable ignored) {}
            }
            return true;
        });
        FrameLayout.LayoutParams elp = new FrameLayout.LayoutParams(
            ViewGroup.LayoutParams.WRAP_CONTENT, ViewGroup.LayoutParams.WRAP_CONTENT);
        elp.gravity = Gravity.TOP | Gravity.END;
        elp.setMargins(0, 72, 18, 0);
        overlayRoot.addView(escBtn, elp);

        mLayout.addView(overlayRoot);
    }

    private static final class DrivingOverlayView extends View {
        private final Paint mFill = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Paint mStroke = new Paint(Paint.ANTI_ALIAS_FLAG);
        private final Paint mText = new Paint(Paint.ANTI_ALIAS_FLAG);

        private final RectF rLeft = new RectF();
        private final RectF rRight = new RectF();
        private final RectF rGas = new RectF();
        private final RectF rBrake = new RectF();
        private final RectF rHand = new RectF();
        private final RectF rCam = new RectF();
        private final RectF rHorn = new RectF();
        private final RectF rHud = new RectF();

        private boolean pLeft, pRight, pGas, pBrake, pHand, pCam, pHorn, pHud;

        DrivingOverlayView(Context ctx) {
            super(ctx);
            mStroke.setStyle(Paint.Style.STROKE);
            mStroke.setStrokeWidth(3f);
            mText.setColor(Color.WHITE);
            mText.setTextAlign(Paint.Align.CENTER);
        }

        @Override
        protected void onSizeChanged(int w, int h, int oldw, int oldh) {
            float u = Math.min(w, h) * 0.17f;
            float m = u * 0.18f;
            float bot = h - m;
            rLeft.set(m, bot - u * 1.15f, m + u * 1.15f, bot);
            rRight.set(rLeft.right + m * 0.8f, bot - u * 1.15f, rLeft.right + m * 0.8f + u * 1.15f, bot);

            rGas.set(w - m - u * 1.15f, bot - u * 1.55f, w - m, bot);
            rBrake.set(rGas.left - m * 0.8f - u * 1.05f, bot - u * 1.15f, rGas.left - m * 0.8f, bot);
            rHand.set(rBrake.left, rBrake.top - m * 0.6f - u * 0.65f, rBrake.right, rBrake.top - m * 0.6f);

            rCam.set(m, m, m + u * 0.9f, m + u * 0.55f);
            rHorn.set(rCam.right + m * 0.6f, m, rCam.right + m * 0.6f + u * 0.9f, m + u * 0.55f);
            rHud.set(m, rCam.bottom + m * 0.5f, m + u * 0.9f, rCam.bottom + m * 0.5f + u * 0.55f);
            mText.setTextSize(u * 0.24f);
        }

        private void drawBtn(Canvas c, RectF r, String label, boolean active, int col) {
            mFill.setColor(active ? Color.argb(180, Color.red(col), Color.green(col), Color.blue(col))
                                  : Color.argb(95, Color.red(col), Color.green(col), Color.blue(col)));
            mStroke.setColor(active ? Color.WHITE : Color.argb(170, 220, 230, 245));
            c.drawRoundRect(r, 18f, 18f, mFill);
            c.drawRoundRect(r, 18f, 18f, mStroke);
            c.drawText(label, r.centerX(), r.centerY() - (mText.descent() + mText.ascent()) * 0.5f, mText);
        }

        @Override
        protected void onDraw(Canvas c) {
            drawBtn(c, rLeft,  "LEFT",  pLeft,  Color.rgb(35, 95, 175));
            drawBtn(c, rRight, "RIGHT", pRight, Color.rgb(35, 95, 175));
            drawBtn(c, rGas,   "GAS",   pGas,   Color.rgb(35, 155, 65));
            drawBtn(c, rBrake, "BRAKE", pBrake, Color.rgb(185, 45, 45));
            drawBtn(c, rHand,  "DRIFT", pHand,  Color.rgb(185, 125, 30));
            drawBtn(c, rCam,   "CAM",   pCam,   Color.rgb(65, 75, 95));
            drawBtn(c, rHorn,  "HORN",  pHorn,  Color.rgb(95, 65, 130));
            drawBtn(c, rHud,   "HUD",   pHud,   Color.rgb(45, 110, 125));
        }

        private boolean hitAny(float x, float y) {
            return rLeft.contains(x, y) || rRight.contains(x, y) || rGas.contains(x, y)
                || rBrake.contains(x, y) || rHand.contains(x, y)
                || rCam.contains(x, y) || rHorn.contains(x, y) || rHud.contains(x, y);
        }

        @Override
        public boolean onTouchEvent(MotionEvent ev) {
            int action = ev.getActionMasked();
            int skipIdx = (action == MotionEvent.ACTION_UP || action == MotionEvent.ACTION_POINTER_UP
                        || action == MotionEvent.ACTION_CANCEL) ? ev.getActionIndex() : -1;

            // Only consume touch if at least one pointer touches a driving button; pass menu taps through!
            boolean anyHit = false;
            boolean nl = false, nr = false, ng = false, nb = false, nh = false, nc = false, nho = false, nhud = false;
            if (action != MotionEvent.ACTION_CANCEL) {
                for (int i = 0; i < ev.getPointerCount(); ++i) {
                    if (i == skipIdx) continue;
                    float x = ev.getX(i), y = ev.getY(i);
                    if (rLeft.contains(x, y))  { nl = true; anyHit = true; }
                    if (rRight.contains(x, y)) { nr = true; anyHit = true; }
                    if (rGas.contains(x, y))   { ng = true; anyHit = true; }
                    if (rBrake.contains(x, y)) { nb = true; anyHit = true; }
                    if (rHand.contains(x, y))  { nh = true; anyHit = true; }
                    if (rCam.contains(x, y))   { nc = true; anyHit = true; }
                    if (rHorn.contains(x, y))  { nho = true; anyHit = true; }
                    if (rHud.contains(x, y))   { nhud = true; anyHit = true; }
                }
            }
            if (action == MotionEvent.ACTION_DOWN && !anyHit) {
                return false; // Let SDL handle direct tap/mouse click on game screen!
            }

            boolean prevHud = pHud;
            pLeft = nl; pRight = nr; pGas = ng; pBrake = nb; pHand = nh; pCam = nc; pHorn = nho; pHud = nhud;
            float steer = (nr ? 1.0f : 0.0f) - (nl ? 1.0f : 0.0f);
            float throttle = ng ? 1.0f : 0.0f;
            float brake = nb ? 1.0f : 0.0f;
            try { nativeSetTouchDriving(steer, throttle, brake, nh, nho, nc); } catch (Throwable ignored) {}
            if (nhud != prevHud) {
                try { nativeSetKey(0x23, 0x48, nhud); } catch (Throwable ignored) {} // DIK_H / VK_H (IOID_HUD -> mmHUD::ToggleExternalView)
            }
            invalidate();
            return true;
        }
    }
}
