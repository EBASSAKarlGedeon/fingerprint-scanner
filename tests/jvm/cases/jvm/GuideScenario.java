package dactyl.test;

/**
 * The hand, guide geometry and session label must follow the same camera step.
 * Tracking visibility and the fingertip ellipse mirror remain under SDK control.
 */
public class GuideScenario extends TestBase {

    /** Start a run and bring its camera up. */
    private DactylFingerCameraActivity cameraInRun() {
        tapAuto();
        harness.elapse(400L);
        DactylFingerCameraActivity camera = harness.camera();
        Shots.expectTrue("the camera opened", camera != null);
        CaptureAccess.simulateMultiCaptureSession();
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

    private static void step(DactylFingerCameraActivity camera, int ordinal) {
        camera.y1 = ordinal;
        CaptureAccess.onStepOrdinal(camera, ordinal);
    }

    public void testGuideAndPillMoveTogetherWithoutWaitingForPoll() {
        DactylFingerCameraActivity camera = cameraInRun();
        step(camera, 5);
        android.widget.TextView label = (android.widget.TextView) camera.getWindow().getDecorView()
                .findViewWithTag("dactyl_finger_label");
        Shots.expect("next finger", "Pouce droit", camera.guideName.getText().toString());
        Shots.expect("pill", "6/10 D pouce", label.getText().toString());
        Shots.expect("camera", 1, camera.F.index);
        Shots.expect("thumb tilt", 45f, camera.P2);
        step(camera, 10);
        Shots.expect("last finger is no longer requested", "Vérification…", label.getText().toString());
        Shots.expect("no skip after last", android.view.View.INVISIBLE, camera.getWindow()
                .getDecorView().findViewWithTag("dactyl_skip_button").getVisibility());
        step(camera, 0);
        Shots.expect("retry restores the first finger", "Réessayer · 1/10 G pouce", label.getText().toString());
    }

    public void testLateRendererAndGeometryRecoverWithoutAnotherCapture() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.F = null;
        camera.N1 = null;
        step(camera, 1);
        Shots.expect("name updates while waiting", "Index gauche", camera.guideName.getText().toString());
        camera.F = new DactylFingerCameraActivity.Preview();
        camera.N1 = new android.graphics.Rect(0, 0, 1080, 2400);
        harness.elapse(300L);
        Shots.expect("renderer caught up", 7, camera.F.index);
        Shots.expect("no stale thumb tilt", 10f, camera.P2);
    }

    public void testCaptureBeatsPendingSkip() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.getWindow().getDecorView().findViewWithTag("dactyl_skip_button").performClick();
        Shots.expectTrue("skip pending", CaptureAccess.sessionSkip());
        step(camera, 1);
        Shots.expectFalse("no skip leaks to the next finger", CaptureAccess.consumeSessionSkip());
        Shots.expect("index remains current", 7, camera.F.index);
    }

    public void testDelayedCameraKeepsOriginalQueue() {
        tapAuto();
        harness.elapse(400L);
        harness.main.windowFocus = true;
        harness.elapse(5000L);
        Shots.expectFalse("no retry while original camera is in flight", CaptureAccess.manual());
        tapAuto();
        Shots.expect("only one camera launched", 1, harness.main.presses[0]);
        CaptureAccess.simulateMultiCaptureSession();
        harness.openCamera().settle();
        step(harness.camera(), 5);
        Shots.expect("late camera keeps its queue", 10, CaptureAccess.fastLaneCount());
        Shots.expect("late camera receives guide", "Pouce droit", harness.camera().guideName.getText().toString());
        Shots.expectFalse("retry cleared", CaptureAccess.manual());
    }

    public void testStaleCameraCannotRewindReplacement() {
        DactylFingerCameraActivity old = cameraInRun();
        DactylFingerCameraActivity current = new DactylFingerCameraActivity();
        com.dactyl.scanner.DactylSequence.onCameraResumed(current);
        harness.settle();
        step(current, 2);
        step(old, 0);
        harness.elapse(300L);
        Shots.expect("active preview", 8, current.F.index);
        Shots.expect("stale reset ignored", 2, CaptureAccess.readStatic("lastOrdinal"));
    }

    public void testSkippingEverythingReturnsToGridWithoutRestarting() {
        DactylFingerCameraActivity camera = cameraInRun();
        android.view.View skip = camera.getWindow().getDecorView().findViewWithTag("dactyl_skip_button");
        for (int i = 0; i < 9; i++) {
            skip.performClick();
            Shots.expectTrue("skip accepted", CaptureAccess.consumeSessionSkip());
            Shots.expectFalse("consumed only once", CaptureAccess.consumeSessionSkip());
            step(camera, i + 1);
        }
        skip.performClick();
        Shots.expectTrue("empty session closes", camera.finishing);
        harness.deliverResult();
        harness.elapse(2000L);
        Shots.expectTrue("awaiting user", CaptureAccess.manual());
        Shots.expect("no new camera", null, harness.camera());
        Shots.expect("nothing saved", 0, FakeSave.writes.size());
    }

    public void testCorrectIdWithStaleThumbSizeIsRepaired() {
        DactylFingerCameraActivity camera = cameraInRun();
        step(camera, 8);
        camera.F.l.s = 1;
        harness.elapse(350L);
        Shots.expect("right ring id", 4, camera.F.l.r);
        Shots.expect("right ring size", 4, camera.F.l.s);
        Shots.expect("no second capture", 8, camera.y1);
    }

    public void testRendererResetIsRepairedWithoutReplayingTheCapture() {
        DactylFingerCameraActivity camera = cameraInRun();
        step(camera, 4);
        camera.F.setIndex(6);
        harness.elapse(300L);
        Shots.expect("pipeline repaired", 10, camera.F.l.r);
        Shots.expect("no extra step", 4, camera.y1);
        Shots.expect("left little guide", "Auriculaire gauche", camera.guideName.getText().toString());
    }

    public void testStalledSkipAsksBeforeLosingCaptures() {
        DactylFingerCameraActivity camera = cameraInRun();
        step(camera, 1);
        camera.getWindow().getDecorView().findViewWithTag("dactyl_skip_button").performClick();
        CaptureAccess.writeStatic("sessionSkipAt", System.currentTimeMillis() - 5000L);
        harness.elapse(300L);
        Shots.expectTrue("confirmation shown", android.app.AlertDialog.lastShown.isShowing());
        Shots.expectFalse("camera stays open", camera.finishing);
        android.app.AlertDialog.lastShown.clickNegative();
        step(camera, 2);
        Shots.expect("guide recovers", 8, camera.F.index);
    }
}
