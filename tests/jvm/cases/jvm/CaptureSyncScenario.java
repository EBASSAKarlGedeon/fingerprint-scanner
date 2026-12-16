package dactyl.test;

import android.widget.TextView;

/**
 * The AUTO walk's finger sync: at every capture boundary the session's expected finger has to
 * be re-pointed at the finger that capture belongs to, because the seam sets it once from the
 * tile that opened the session. The sync touches the pipeline and nothing else: the guide the
 * session was laid out with must keep its size, mirror and text.
 */
public class CaptureSyncScenario extends TestBase {

    /** A camera session opened the way a tile press opens it. */
    private DactylFingerCameraActivity camera() {
        DactylFingerCameraActivity camera = new DactylFingerCameraActivity();
        DactylFingerCameraActivity.last = camera;
        return camera;
    }

    /** The first capture of a full walk is still that walk's first finger. */
    public void testSyncPointsAtTheFirstQueuedFinger() {
        DactylFingerCameraActivity camera = camera();
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 0);
        Shots.expect("the expected finger", 6, camera.m1);
        Shots.expect("the pipeline's finger", 6, camera.F.index);
    }

    /** Every following capture is processed as its own finger, hands and all. */
    public void testSyncFollowsTheQueuedHands() {
        DactylFingerCameraActivity camera = camera();
        CaptureAccess.armQueue(camera, 5);
        CaptureAccess.onStepOrdinal(camera, 0);
        Shots.expect("right thumb", 1, camera.F.index);
        CaptureAccess.onStepOrdinal(camera, 1);
        Shots.expect("right index", 2, camera.F.index);
        CaptureAccess.onStepOrdinal(camera, 4);
        Shots.expect("right little", 5, camera.F.index);
        Shots.expect("the expected finger keeps up", 5, camera.m1);
    }

    /** A capture in progress uses the other renderer; the sync must point that one. */
    public void testSyncPointsThePreviewInUse() {
        DactylFingerCameraActivity camera = camera();
        camera.E = new DactylFingerCameraActivity.Preview();
        camera.D = 1;
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        Shots.expect("the busy preview's finger", 7, camera.E.index);
        Shots.expect("the idle preview is left alone", -1, camera.F.index);
    }

    /** The guide keeps the geometry the session opened with: the sync is not a relayout. */
    public void testSyncLeavesTheGuideAlone() {
        DactylFingerCameraActivity camera = camera();
        TextView name = camera.guideName;
        name.setText("Left Thumb Finger");
        camera.guideBackground.setRotationY(180f);
        camera.guidelineCircle.setRotationY(180f);
        camera.fingerOverlay.setRotationY(180f);
        CaptureAccess.armQueue(camera, 5);
        CaptureAccess.onStepOrdinal(camera, 2);
        Shots.expect("the guide name", "Left Thumb Finger", String.valueOf(name.getText()));
        Shots.expect("the background mirror", 180f, camera.guideBackground.getRotationY());
        Shots.expect("the idle ellipse mirror", 180f, camera.guidelineCircle.getRotationY());
        Shots.expect("the fingertip ellipse mirror", 180f, camera.fingerOverlay.getRotationY());
    }

    /** A manual single-finger session arms nothing, so the boundary hook does nothing. */
    public void testSyncIsANoOpOutsideAQueue() {
        DactylFingerCameraActivity camera = camera();
        camera.m1 = 3;
        CaptureAccess.onStepOrdinal(camera, 0);
        Shots.expect("the expected finger", 3, camera.m1);
        Shots.expect("the pipeline's finger", -1, camera.F.index);
    }

    /** Ordinals outside the armed queue (a stale write) change nothing. */
    public void testSyncIgnoresOrdinalsOutsideTheQueue() {
        DactylFingerCameraActivity camera = camera();
        camera.m1 = 9;
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 25);
        Shots.expect("the expected finger", 9, camera.m1);
        Shots.expect("the pipeline's finger", -1, camera.F.index);
    }
}
