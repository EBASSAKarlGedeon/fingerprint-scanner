package dactyl.test;

import android.app.AlertDialog;

/**
 * Leaving the finger camera during an AUTO run. Cancel and back close the screen outright,
 * but the run only files its captures when it ends, so once the session has taken a capture
 * both ask first; with nothing taken they keep closing straight away.
 */
public class LeaveGuardScenario extends TestBase {

    /** Start a run and bring its camera up the way the application does. */
    private DactylFingerCameraActivity cameraInRun() {
        tapAuto();
        harness.elapse(400L);
        DactylFingerCameraActivity camera = harness.camera();
        Shots.expectTrue("the camera opened", camera != null);
        harness.openCamera();
        harness.settle();
        return camera;
    }

    /** Close the guard's dialog so it cannot leak into the next check. */
    private void dismissDialog() {
        if (AlertDialog.lastShown != null && AlertDialog.lastShown.isShowing()) {
            AlertDialog.lastShown.dismiss();
        }
    }

    /** With nothing captured, Cancel still closes the camera without asking. */
    public void testCancelWithNothingCapturedCloses() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.cancel.performClick();
        Shots.expectTrue("no question with nothing to lose",
                AlertDialog.lastShown == null || !AlertDialog.lastShown.isShowing());
        Shots.expectTrue("the camera closed", camera.finishing);
        Shots.expectTrue("the seam's own exit ran", camera.K1);
        Shots.expect("the camera's teardown", 1, camera.Z0Calls);
    }

    /** Once a capture is taken, Cancel asks before throwing the session away. */
    public void testCancelAfterACaptureAsks() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.y1 = 1;
        camera.cancel.performClick();
        Shots.expectTrue("the question is on screen", AlertDialog.lastShown.isShowing());
        Shots.expect("its title", "Quitter le mode Auto ?", AlertDialog.lastShown.title);
        Shots.expect("its message", "Êtes-vous sûr ? Vos données seront perdues.",
                AlertDialog.lastShown.message);
        Shots.expectTrue("the camera is still open", !camera.finishing);
        Shots.expect("the seam's exit did not run", 0, camera.Z0Calls);
        dismissDialog();
    }

    /** Staying keeps the camera and the session exactly where they were. */
    public void testStayingKeepsTheCamera() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.y1 = 1;
        camera.cancel.performClick();
        AlertDialog.lastShown.clickNegative();
        Shots.expectTrue("the question is gone", !AlertDialog.lastShown.isShowing());
        Shots.expectTrue("the camera stays", !camera.finishing);
        Shots.expectTrue("the run stays", CaptureAccess.running());
    }

    /** Leaving closes the camera through the seam's own exit. */
    public void testLeavingClosesTheCamera() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.y1 = 1;
        camera.cancel.performClick();
        AlertDialog.lastShown.clickPositive();
        Shots.expectTrue("the camera closed", camera.finishing);
        Shots.expectTrue("the seam's exit ran", camera.K1);
        Shots.expect("the camera's teardown", 1, camera.Z0Calls);
        Shots.expect("its result", "result_cancel",
                ((android.content.Intent) camera.resultData).getAction());
    }

    /** Back reaches the same guard: it asks too, and closes when allowed. */
    public void testBackAsksAfterACapture() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.y1 = 1;
        camera.onBackPressed();
        Shots.expectTrue("the question is on screen", AlertDialog.lastShown.isShowing());
        AlertDialog.lastShown.clickPositive();
        Shots.expectTrue("the camera closed", camera.finishing);
    }

    /** With nothing captured, back closes straight away. */
    public void testBackWithNothingCapturedCloses() {
        DactylFingerCameraActivity camera = cameraInRun();
        camera.onBackPressed();
        Shots.expectTrue("no question with nothing to lose",
                AlertDialog.lastShown == null || !AlertDialog.lastShown.isShowing());
        Shots.expectTrue("the camera closed", camera.finishing);
    }
}
