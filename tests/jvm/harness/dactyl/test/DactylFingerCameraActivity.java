package dactyl.test;

import android.content.Intent;
import android.view.View;

import com.dactyl.scanner.FakeCameraBaseActivity;

import java.lang.reflect.Field;

/**
 * The seam's finger camera screen, as far as the capture flow touches it: the guidance
 * overlay, the Cancel control, the session ordinal and the two exit paths the flow replays.
 * The view tree mirrors the shipped layout's resource names and its per-frame behaviour.
 */
public class DactylFingerCameraActivity extends FakeCameraBaseActivity {

    /** Field the seam uses to mark that the camera is being cancelled by its own Cancel. */
    public boolean K1;
    /** Session capture ordinal, read by the label poller. */
    public int y1;

    /** The newest camera screen opened, so a test can wait for it or check it is gone. */
    public static DactylFingerCameraActivity last;

    /**
     * One of the seam's preview renderers, as far as the finger sync touches it: the
     * pipeline's expected finger, taken at the top of every capture, and the engine's
     * accepted-capture record list.
     */
    public static final class Preview extends View {

        public int index = -1;
        /** The seam's engine field holds the engine with its capture records in C. */
        public final FakeEngine l = new FakeEngine();
        public final FakeHelper k = new FakeHelper();

        public void h(boolean release) {
            if (!release || l.L != 0) {
                throw new AssertionError("releasing an active camera job");
            }
            l.C = null;
        }

        public float alpha = 1f;

        public void setAlpha(float alpha) {
            this.alpha = alpha;
        }

        public Preview() {
            super(null);
        }

        /** Seam method: point the capture pipeline at a finger. */
        public void setIndex(int value) {
            index = value;
            // F.J changes only the global id. The SDK constructor alone initializes s.
            l.r = value;
        }
    }

    /** The engine's accepted-capture list, as far as the fresh export reads it. */
    public static final class FakeEngine {
        public int r;
        public int s = 1;
        public float[] h1 = {0f, 0f, 1f};
        public boolean l1;

        private void W0() {
            if (C != null || L != 0) throw new AssertionError("reset before capture cleanup");
            h1 = new float[]{0f, 0f, 1f};
            l1 = false;
        }
        public java.util.ArrayList<e2.m> C = new java.util.ArrayList<>();
        public int L;
        public boolean H;

        public void r(FakeHelper helper) {
            if (C != null || !helper.started) {
                throw new AssertionError("preview restart out of order");
            }
            C = new java.util.ArrayList<>();
            helper.started = false;
        }
    }

    public static final class FakeHelper {
        public boolean T;
        public boolean started;

        public void N() {
            started = true;
        }
    }

    public void N0() {}

    public void p0(int ordinal) {
        y1 = ordinal;
        com.dactyl.scanner.DactylSequence.onStepOrdinal(this, ordinal);
    }

    /** The seam's settings object: mode 1 is the mode Dactyl runs in on the handset. */
    public static final class FakeSettings {
        public int mode = 1;

        /** Seam method: the session's runtime mode. */
        public int b() {
            return mode;
        }
    }

    /** The preview scale the seam computes at preview start; neutral for tests. */
    public float F1 = 1.0f;
    /** The seam settings object. */
    public final FakeSettings G = new FakeSettings();
    /** The preview rectangle the seam lays the guide over. */
    public android.graphics.Rect N1 = new android.graphics.Rect(0, 0, 1080, 2400);
    /** The guide tilt the seam applies to the ellipse and idle circle. */
    public float O2 = 45f;
    public float P2;

    /** Seam method: set the guide tilt. */
    public void a2(float value) {
        P2 = value;
    }

    public int Z0Calls;
    /** The seam's capture preview busy counter; 1 while a capture is being processed. */
    public int D;
    /** The seam's expected finger for this session (base-class field). */
    public int m1;
    /** The two preview renderers the seam keeps, one per capture mode; only one is alive. */
    public Preview E;
    public Preview F;

    public View guideBackground;
    public View guidelineCircle;
    public View trackingCircle;
    public View fingerOverlay;
    public android.widget.TextView guideName;
    public android.widget.TextView cancel;
    public android.widget.TextView actionBar;
    public android.widget.TextView far;
    public android.widget.TextView close;
    public android.widget.TextView notice;
    public android.widget.TextView toast;

    public DactylFingerCameraActivity() {
        super();
        F = new Preview();
        buildLayout();
    }

    private void buildLayout() {
        android.content.res.Resources res = getResources();
        android.view.View decor = getWindow().getDecorView();
        android.widget.FrameLayout content = new android.widget.FrameLayout(this);

        guideBackground = view(res, "view_single_finger_guide_background");
        guidelineCircle = view(res, "imageView_single_finger_guideline_circle");
        trackingCircle = view(res, "imageView_single_finger_circle");
        fingerOverlay = view(res, "imageView_single_finger_guideline");
        guideName = text(res, "textView_single_finger_guide_index");
        cancel = text(res, "textView_cancel_action_bar_2");
        actionBar = text(res, "textView_action_bar_2");
        far = text(res, "textView_grid_for_distance_far");
        close = text(res, "textView_grid_for_distance_close");
        notice = text(res, "textView_system_message");
        toast = text(res, "textView_toast");

        actionBar.setText("Set your finger to guidelines");
        far.setText("Far");
        close.setText("Close");
        guideName.setText("Right Thumb Finger");
        for (String id : new String[] {"textView_toast_ic", "textView_toast_msg",
                "textView_system_message2", "textView_system_message_ex"}) {
            text(res, id);
        }

        // The laid-out sizes the seam's mode-1 relayout reads: the background is full screen
        // and the tracking square starts small around its initial position.
        guideBackground.setLayoutParams(
                new android.view.ViewGroup.LayoutParams(1080, 2400));
        guideBackground.setMeasuredForTest(1080, 2400);
        trackingCircle.setLayoutParams(new android.view.ViewGroup.LayoutParams(100, 100));
        trackingCircle.setMeasuredForTest(100, 100);
        content.addView(guideBackground);
        content.addView(guidelineCircle);
        content.addView(trackingCircle);
        content.addView(fingerOverlay);
        content.addView(guideName);
        content.addView(cancel);
        content.addView(actionBar);
        content.addView(far);
        content.addView(close);
        content.addView(notice);
        content.addView(toast);
        ((android.view.ViewGroup) decor).addView(content);
        content.attachForTest();
        contentView = content;

        // The shipped camera closes itself when Cancel is tapped; the leave guard replaces
        // this listener, so the test can tell which one ran.
        cancel.setOnClickListener(new View.OnClickListener() {
            @Override
            public void onClick(View v) {
                seamCancel();
            }
        });
    }

    private android.view.View view(android.content.res.Resources res, String name) {
        android.view.View view = new android.view.View(this);
        view.setId(res.putId(name, "id"));
        return view;
    }

    private android.widget.TextView text(android.content.res.Resources res, String name) {
        android.widget.TextView view = new android.widget.TextView(this);
        view.setId(res.putId(name, "id"));
        return view;
    }

    /** The seam's own Cancel branch: mark the cancel, hand back result_cancel, tear down. */
    public void seamCancel() {
        K1 = true;
        setResult(RESULT_CANCELED, new Intent().setAction("result_cancel"));
        Z0();
    }

    /** Seam method: release the camera resources and close. */
    public void Z0() {
        Z0Calls++;
        finish();
    }

    /** Seam method: return the busy preview to idle and clear the window's touch flag. */
    public void o0() {
        if (D == 1) {
            D = 0;
            getWindow().clearFlags(android.view.WindowManager.LayoutParams.FLAG_NOT_TOUCHABLE);
        }
    }

    /** One frame of the seam's per-frame updater. */
    public void seamFrame(boolean fingerDown) {
        guideBackground.setVisibility(View.VISIBLE);
        guidelineCircle.setVisibility(fingerDown ? View.INVISIBLE : View.VISIBLE);
        fingerOverlay.setVisibility(fingerDown ? View.VISIBLE : View.GONE);
    }

    /** Read a field of this fake the way the flow's reflection would. */
    public Object field(String name) {
        try {
            Field field = DactylFingerCameraActivity.class.getDeclaredField(name);
            field.setAccessible(true);
            return field.get(this);
        } catch (ReflectiveOperationException e) {
            throw new IllegalStateException(name, e);
        }
    }
}


