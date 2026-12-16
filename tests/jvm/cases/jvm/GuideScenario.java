package dactyl.test;

/**
 * The guide on the finger camera during a run: the background and its finger label follow the
 * hand being captured, while the fingertip ellipse is left exactly as the seam drew it for the
 * session. These are the two halves of the 1.1.0 guide behaviour that must survive any change
 * to the finger the session expects.
 */
public class GuideScenario extends TestBase {

    /** Start a run and bring its camera up. */
    private DactylFingerCameraActivity cameraInRun() {
        tapAuto();
        harness.elapse(400L);
        DactylFingerCameraActivity camera = harness.camera();
        Shots.expectTrue("the camera opened", camera != null);
        harness.openCamera();
        harness.settle();
        return camera;
    }

    /** The background and the label mirror with the finger being captured, step by step. */
    public void testGuideMirrorsTheHandBeingCaptured() {
        DactylFingerCameraActivity camera = cameraInRun();
        Shots.expect("the left hand's mirror", 180f, camera.guideBackground.getRotationY());
        Shots.expect("the label's mirror", 180f, camera.guideName.getRotationY());
        camera.y1 = 5;
        harness.elapse(300L);
        Shots.expect("the right hand's mirror", 0f, camera.guideBackground.getRotationY());
        Shots.expect("the label follows the hand", 0f, camera.guideName.getRotationY());
    }

    /** The label names the finger of the queue being captured now. */
    public void testGuideNameFollowsTheQueue() {
        DactylFingerCameraActivity camera = cameraInRun();
        Shots.expect("the first finger", "Pouce gauche", String.valueOf(camera.guideName.getText()));
        camera.y1 = 1;
        harness.elapse(300L);
        Shots.expect("the second finger", "Index gauche", String.valueOf(camera.guideName.getText()));
        camera.y1 = 7;
        harness.elapse(300L);
        Shots.expect("the eighth finger", "Majeur droit",
                String.valueOf(camera.guideName.getText()));
    }

    /** The fingertip ellipse keeps the session's own mirror: Dactyl does not flip it. */
    public void testEllipseIsLeftToTheSeam() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.fingerOverlay.setRotationY(180f);
        camera.y1 = 5;
        harness.elapse(300L);
        Shots.expect("the ellipse's mirror", 180f, camera.fingerOverlay.getRotationY());
        camera.y1 = 0;
        harness.elapse(300L);
        Shots.expect("still the session's mirror", 180f, camera.fingerOverlay.getRotationY());
    }
}
