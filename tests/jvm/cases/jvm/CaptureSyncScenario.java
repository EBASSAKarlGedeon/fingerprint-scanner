package dactyl.test;

/**
 * The AUTO walk's finger sync: at every capture boundary the session's expected finger has to
 * be re-pointed at the finger that capture belongs to, because the seam sets it once from the
 * tile that opened the session. In mode 1 the guide follows the same finger with the seam's
 * own sizes and tilt, while the fingertip ellipse keeps its mirror.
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

    /** The guide follows the finger being captured, with the seam's mode-1 size and tilt. */
    public void testSyncRelaysTheGuideForTheQueuedFinger() {
        DactylFingerCameraActivity camera = camera();
        camera.fingerOverlay.setRotationY(180f);
        CaptureAccess.armQueue(camera, 5);
        CaptureAccess.onStepOrdinal(camera, 2);
        // slot 7 -> seam finger 3 (right middle): c = 98, tilt 10, right hand 0.
        float f10 = (1080 / 7.0f) * 1.0f * 98 / 100f;
        int size = (int) (1.8f * f10 * 1.15f);
        Shots.expect("the expected finger", 3, camera.m1);
        Shots.expect("the pipeline's finger", 3, camera.F.index);
        Shots.expect("the background mirror", 0f, camera.guideBackground.getRotationY());
        Shots.expect("the label mirror", 0f, camera.guideName.getRotationY());
        Shots.expect("the guide tilt", 10f, camera.P2);
        Shots.expect("the ellipse height", size,
                camera.fingerOverlay.getLayoutParams().height);
        Shots.expect("the ellipse width", (size * 450) / 100,
                camera.fingerOverlay.getLayoutParams().width);
        Shots.expect("the fingertip ellipse keeps its mirror", 180f,
                camera.fingerOverlay.getRotationY());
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

    /**
     * A failed attempt leaves the camera open and resets the ordinal. The captures stored for
     * that attempt must go, or the keep-first store would drop every re-capture at the same
     * ordinals; the session restarts at the first queued finger.
     */
    public void testFailedSessionRestartClearsStoredCaptures() {
        DactylFingerCameraActivity camera = camera();
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        f2.c.f().w2(new byte[]{1, 2, 3}, 0);
        CaptureAccess.onStepOrdinal(camera, 0);
        Shots.expectTrue("the abandoned attempt's bytes are cleared",
                f2.c.f().y2(0) == null);
        Shots.expect("the restarted finger", 6, camera.m1);
        Shots.expect("the restarted pipeline finger", 6, camera.F.index);
    }

    /** The same reset on a closing camera ends a successful session: its bytes must stay. */
    public void testClosingResetKeepsStoredCaptures() {
        DactylFingerCameraActivity camera = camera();
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        f2.c.f().w2(new byte[]{1, 2, 3}, 0);
        camera.finish();
        CaptureAccess.onStepOrdinal(camera, 0);
        Shots.expectTrue("the finished session's bytes survive",
                f2.c.f().y2(0) != null && f2.c.f().y2(0).length == 3);
    }
}
