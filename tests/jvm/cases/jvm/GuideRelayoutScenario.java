package dactyl.test;

import android.graphics.Rect;
import android.view.ViewGroup;

/**
 * In mode 1 the AUTO guide has to be laid out for each queued finger the way a single-finger
 * session lays it out: the seam's U1 sizes the ellipse, idle circle and tracking square from
 * the finger percentage, tilts the thumb 45 degrees and the rest 10, and centers the
 * full-screen background on the preview rect. The fingertip ellipse's mirror stays untouched.
 */
public class GuideRelayoutScenario extends TestBase {

    private DactylFingerCameraActivity camera() {
        DactylFingerCameraActivity camera = new DactylFingerCameraActivity();
        DactylFingerCameraActivity.last = camera;
        return camera;
    }

    /** The seam's mode-1 guide size for one seam finger index. */
    private static int sizeFor(int finger) {
        int[] c = {120, 100, 98, 90, 80};
        float f10 = (1080 / 7.0f) * 1.0f * c[(finger - 1) % 5] / 100f;
        return (int) (1.8f * f10 * 1.15f);
    }

    /** The guide sizes and rotations change for every queued finger, matching U1. */
    public void testAllTenFingersGetTheirModeOneGuide() {
        DactylFingerCameraActivity camera = camera();
        camera.fingerOverlay.setRotationY(55f);
        CaptureAccess.armQueue(camera, 0);
        int[] slots = CaptureAccess.queueSlots();
        for (int ordinal = 0; ordinal < slots.length; ordinal++) {
            int slot = slots[ordinal];
            int finger = CaptureAccess.seamSlot(slot);
            int size = sizeFor(finger);
            float p2 = (finger % 5 == 1) ? 45f : 10f;
            float side = CaptureAccess.guideSide(slot);
            CaptureAccess.onStepOrdinal(camera, ordinal);
            String at = "ordinal " + ordinal + " finger " + finger;
            Shots.expect("tilt at " + at, p2, camera.P2);
            Shots.expect("ellipse height at " + at, size,
                    camera.fingerOverlay.getLayoutParams().height);
            Shots.expect("ellipse width at " + at, (size * 450) / 100,
                    camera.fingerOverlay.getLayoutParams().width);
            Shots.expect("ellipse rotation at " + at, p2,
                    camera.fingerOverlay.getRotation());
            Shots.expect("ellipse mirror is left alone at " + at, 55f,
                    camera.fingerOverlay.getRotationY());
            Shots.expect("idle height at " + at, size,
                    camera.guidelineCircle.getLayoutParams().height);
            Shots.expect("idle width at " + at, (size * 150) / 100,
                    camera.guidelineCircle.getLayoutParams().width);
            Shots.expect("idle rotation at " + at, p2,
                    camera.guidelineCircle.getRotation());
            Shots.expect("tracking height at " + at, size,
                    camera.trackingCircle.getLayoutParams().height);
            Shots.expect("tracking width at " + at, size,
                    camera.trackingCircle.getLayoutParams().width);
            Shots.expect("background mirror at " + at, side,
                    camera.guideBackground.getRotationY());
            Shots.expect("label mirror at " + at, side, camera.guideName.getRotationY());
        }
        // Thumb is the largest, then index, middle, ring and little in descending order.
        Shots.expectTrue("thumb larger than little",
                sizeFor(6) > sizeFor(7) && sizeFor(7) >= sizeFor(8)
                        && sizeFor(8) > sizeFor(9) && sizeFor(9) > sizeFor(10));
    }

    /** The background keeps its full-screen size and centers on the preview rect. */
    public void testBackgroundKeepsFullScreenAndCentersOnPreviewRect() {
        DactylFingerCameraActivity camera = camera();
        camera.N1 = new Rect(100, 200, 700, 1000);
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 0);
        ViewGroup.LayoutParams params = camera.guideBackground.getLayoutParams();
        Shots.expect("background width", 1080, params.width);
        Shots.expect("background height", 2400, params.height);
        // Center of rect (400, 600) minus half of 1080x2400.
        Shots.expect("background x", -140f, camera.guideBackground.getX());
        Shots.expect("background y", -600f, camera.guideBackground.getY());
        Shots.expect("background rotationX", 0f, camera.guideBackground.getRotationX());
        Shots.expect("background mirror", 180f, camera.guideBackground.getRotationY());
    }

    /** The tracking square shrinks around its center, as U1 repositions it. */
    public void testTrackingCircleKeepsItsCenterWhileShrinking() {
        DactylFingerCameraActivity camera = camera();
        CaptureAccess.armQueue(camera, 0);
        int first = sizeFor(6);
        CaptureAccess.onStepOrdinal(camera, 0);
        float x1 = 0f + (100 - first) / 2;
        float y1 = 0f + (100 - first) / 2;
        Shots.expect("first tracking x", (int) x1, (int) camera.trackingCircle.getX());
        Shots.expect("first tracking y", (int) y1, (int) camera.trackingCircle.getY());
        Shots.expect("first tracking width", first,
                camera.trackingCircle.getLayoutParams().width);
        int second = sizeFor(7);
        CaptureAccess.onStepOrdinal(camera, 1);
        // At the second step X is the first step's x; the formula uses that value.
        int expectedX = (int) ((int) x1 + (first - second) / 2);
        int expectedY = (int) ((int) y1 + (first - second) / 2);
        Shots.expect("second tracking x", expectedX, (int) camera.trackingCircle.getX());
        Shots.expect("second tracking y", expectedY, (int) camera.trackingCircle.getY());
        Shots.expect("second tracking width", second,
                camera.trackingCircle.getLayoutParams().width);
    }

    /** In any other mode the guide geometry is left to the session, as before. */
    public void testModeThreeLeavesTheGuideGeometryAlone() {
        DactylFingerCameraActivity camera = camera();
        camera.G.mode = 3;
        camera.fingerOverlay.setLayoutParams(new ViewGroup.LayoutParams(555, 111));
        camera.fingerOverlay.setRotation(9f);
        camera.guideBackground.setRotationY(33f);
        camera.guideName.setRotationY(33f);
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 0);
        Shots.expect("expected finger", 6, camera.m1);
        Shots.expect("pipeline finger", 6, camera.F.index);
        Shots.expect("ellipse width", 555,
                camera.fingerOverlay.getLayoutParams().width);
        Shots.expect("ellipse height", 111,
                camera.fingerOverlay.getLayoutParams().height);
        Shots.expect("ellipse rotation", 9f, camera.fingerOverlay.getRotation());
        Shots.expect("tilt", 0f, camera.P2);
        Shots.expect("background mirror", 33f,
                camera.guideBackground.getRotationY());
        Shots.expect("label mirror", 33f, camera.guideName.getRotationY());
    }

    /** Without a preview rect the seam's U1 returns early; so does the relayout. */
    public void testNullPreviewRectLeavesTheGuideAlone() {
        DactylFingerCameraActivity camera = camera();
        camera.N1 = null;
        camera.guideBackground.setRotationY(33f);
        camera.guideName.setRotationY(33f);
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 0);
        Shots.expect("expected finger sync still ran", 6, camera.m1);
        Shots.expect("tilt", 0f, camera.P2);
        Shots.expect("no ellipse params", null, camera.fingerOverlay.getLayoutParams());
        Shots.expect("background mirror", 33f,
                camera.guideBackground.getRotationY());
        Shots.expect("label mirror", 33f, camera.guideName.getRotationY());
    }
}
