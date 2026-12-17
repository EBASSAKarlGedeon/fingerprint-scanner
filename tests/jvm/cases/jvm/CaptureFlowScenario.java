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

    /** The seam's verification view: records by ordinal, template results by finger. */
    public static final class Verdict {
        public final java.util.List<e2.m> h = new java.util.ArrayList<>();
        public final int[][] o = new int[11][2];
    }

    private static e2.m record(int finger, int ordinal) {
        e2.m record = new e2.m();
        record.e(finger);
        record.h(ordinal);
        return record;
    }

    /** A capture the SDK did not verify is not filed; the verified one beside it is. */
    public void testUnverifiedCaptureIsNotFiled() {
        startRun();
        captureFinger("left thumb");
        f2.c.f().w2(jpeg("left index"), 1);
        CaptureAccess.onCaptureVerified(7);
        Verdict verdict = new Verdict();
        verdict.h.add(record(6, 0));
        verdict.h.add(record(7, 1));
        CaptureAccess.onSessionProcessor(verdict);
        harness.deliverResult();
        Shots.expect("only the verified capture is filed", "[tester-7, tester+7]",
                FakeSave.writes.toString());
    }

    /** When nothing in the session verified, wait for the user instead of relaunching. */
    public void testSessionWithNoVerifiedCaptureWaitsForManual() {
        startRun();
        captureFinger("left thumb");
        Verdict verdict = new Verdict();
        verdict.h.add(record(6, 0));
        CaptureAccess.onSessionProcessor(verdict);
        harness.deliverResult();
        Shots.expect("nothing is filed", "[]", FakeSave.writes.toString());
        Shots.expectTrue("the run waits for the user", CaptureAccess.manual());
        Shots.expect("the queue is back at its first finger", 0, CaptureAccess.index());
    }
}
