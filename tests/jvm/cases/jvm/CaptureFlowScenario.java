package dactyl.test;

/**
 * An AUTO run against the scanner screen: the tile press that opens the finger camera, the
 * capture that comes back, and where that capture is filed. The camera is the harness's, so
 * every seam step the flow takes is visible.
 */
public class CaptureFlowScenario extends TestBase {

    /** Start a run and let its first tile press land. */
    private void startRun() {
        tapAuto();
        harness.elapse(400L);
        Shots.expectTrue("the first camera opened", harness.camera() != null);
    }

    /** Let the camera take the focus, then capture the finger it is on. */
    private void captureFinger(String name) {
        harness.elapse(200L);
        harness.captureFinger(jpeg(name));
    }

    /** The whole queue is armed for one session. */
    public void testRunArmsEveryRemainingFinger() {
        startRun();
        Shots.expect("the queued fingers", "[0, 1, 2, 3, 4, 5, 6, 7, 8, 9]",
                java.util.Arrays.toString(CaptureAccess.queueSlots()));
        Shots.expect("the session this launch asks for", 10, CaptureAccess.fastLaneCount());
    }

    /** A finished capture is filed under its own hand and finger, in the seam's code. */
    public void testFirstCaptureIsFiledUnderItsOwnFinger() {
        startRun();
        captureFinger("left thumb");
        harness.deliverResult();
        Shots.expect("filed names", "[tester-6, tester+6]", FakeSave.writes.toString());
    }

    /** After a capture the walk moves on to the next finger. */
    public void testRunStepsToTheNextFinger() {
        startRun();
        captureFinger("left thumb");
        harness.deliverResult();
        harness.elapse(900L);
        Shots.expectTrue("the second camera opened", harness.camera() != null);
        Shots.expect("the next finger's step", 1, CaptureAccess.index());
        Shots.expect("the next finger's label", "2/10 G index", autoTextNow());
    }

    private String autoTextNow() {
        return String.valueOf(harness.autoButton().getText());
    }
}
