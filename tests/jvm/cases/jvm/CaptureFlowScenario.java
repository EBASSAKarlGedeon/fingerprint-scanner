package dactyl.test;

import com.dactyl.scanner.DactylSequence;
import com.dactyl.scanner.DactylSettings;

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

    private Object processor = new Object();

    private static final class Processor {
        final Object a;
        final Object b;
        final int k = 1;

        Processor(DactylFingerCameraActivity camera) {
            a = camera;
            b = camera.F.l;
        }
    }

    private DactylFingerCameraActivity startKeepOpen() {
        DactylSettings.setKeepCamera(harness.main, true);
        startRun();
        harness.openCamera().settle();
        return harness.camera();
    }

    private boolean finishCapture(int finger, boolean verified) {
        processor = new Processor(harness.camera());
        capture(finger, verified);
        CaptureAccess.onSessionProcessor(processor);
        return DactylSequence.continueInCamera(processor);
    }

    public void testDefaultReturnsToGrid() {
        startRun();
        harness.openCamera().settle();
        Shots.expect("default shutter", false, DactylSequence.keepPreviewVisible(harness.camera().F));
        Shots.expect("normal result", false, finishCapture(6, true));
        completeSession();
        Shots.expect("single write pair", 2, FakeSave.writes.size());
    }

    public void testThumbToRightRingRestoresFingerGeometry() {
        // Resume a task with left index through little already present.
        for (int slot = 1; slot <= 4; slot++) program.filled[slot] = true;
        harness.showSavedTiles();
        DactylFingerCameraActivity camera = startKeepOpen();
        for (int finger : new int[]{6, 1, 2, 3, 4}) {
            Shots.expectTrue("camera stays open", camera == harness.camera());
            Shots.expect("global SDK id", finger, camera.F.l.r);
            Shots.expect("per-hand size", finger == 6 ? 1 : finger, camera.F.l.s);
            float tilt = finger == 6 || finger == 1 ? 45f : 10f;
            Shots.expect("baseline angle", tilt, camera.O2);
            Shots.expect("initial tracking angle", tilt, camera.P2);
            Shots.expect("neutral crop", 1f, camera.F.l.h1[2]);
            Shots.expect("prior detection cleared", false, camera.F.l.l1);
            if (finger == 4) break;
            camera.F.l.h1[2] = 1.4f;
            camera.F.l.l1 = true;
            camera.P2 = 17f;
            Shots.expectTrue("save", finishCapture(finger, true));
            harness.elapse(850L);
            DactylSequence.onPreviewFrame(camera.F.l);
            harness.elapse(50L);
        }
        camera.P2 = 13f;
        harness.elapse(650L);
        Shots.expect("live tilt preserved", 13f, camera.P2);
        Shots.expect("ring finger stays at baseline", 10f, camera.O2);
    }

    public void testCompletionBelongsToTheFinishedTask() {
        java.util.Arrays.fill(program.filled, true);
        harness.showSavedTiles();
        tapAuto();
        Shots.expect("finished task", "AUTO ✓", CaptureAccess.autoLabel());
        harness.main.m0 = "another-task";
        Shots.expect("new task starts clear", "AUTO", CaptureAccess.autoLabel());
    }

    public void testReusedNameDoesNotInheritCompletion() {
        java.util.Arrays.fill(program.filled, true);
        harness.main.m0 = "Dactyl0001";
        harness.showSavedTiles();
        tapAuto();
        DactylSequence.onProfileDeleted("Dactyl0002");
        Shots.expect("unrelated deletion", "AUTO \u2713", CaptureAccess.autoLabel());
        DactylSequence.onProfileDeleted("Dactyl0001");
        Shots.expect("reused name", "AUTO", CaptureAccess.autoLabel());
    }

    public void testKeepOpenAllTen() {
        DactylFingerCameraActivity camera = startKeepOpen();
        int[] fingers = {6,7,8,9,10,1,2,3,4,5};
        for (int i = 0; i < fingers.length; i++) {
            Shots.expectTrue("same activity", camera == harness.camera());
            Shots.expect("next pipeline index", fingers[i], camera.F.index);
            Shots.expect("finger within hand", i % 5 + 1, camera.F.l.s);
            Shots.expect("fresh ordinal", 0, camera.y1);
            Shots.expect("protect intermediate shutter only", i < 9, DactylSequence.keepPreviewVisible(camera.F));
            Shots.expect("other renderer unchanged", false, DactylSequence.keepPreviewVisible(new Object()));
            camera.F.l.L = 1;
            camera.F.alpha = 0f;
            boolean handled = finishCapture(fingers[i], true);
            camera.F.l.L = 0;
            if (i == 9) {
                Shots.expect("last returns to grid", false, handled);
                completeSession();
                break;
            }
            Shots.expectTrue("saved in camera", handled);
            Shots.expectTrue("verified confirmation", contains(cover(camera), "Empreinte enregistrée"));
            Shots.expect("visible before restart delay", 1f, camera.F.alpha);
            Shots.expect("no gallery overlay", null, cover(harness.main));
            android.view.View decor = camera.getWindow().getDecorView();
            android.view.View skip = decor.findViewWithTag("dactyl_skip_button");
            Shots.expect("wait for next frame", android.view.View.INVISIBLE, skip.getVisibility());
            Shots.expectTrue("success mark", contains(cover(camera), "✓"));
            Shots.expectTrue("duplicate completion consumed", DactylSequence.continueInCamera(processor));
            Shots.expect("once per finger", (i + 1) * 2, FakeSave.writes.size());
            harness.elapse(850L);
            Shots.expect("records reset", 0, camera.F.l.C.size());
            DactylSequence.onPreviewFrame(camera.F.l);
            harness.elapse(2400L);
            Shots.expect("skip available", android.view.View.VISIBLE, skip.getVisibility());
            Shots.expect("confirmation cleared", null, cover(camera));
        }
        Shots.expect("one pair per finger", 20, FakeSave.writes.size());
        for (int i = 0; i < fingers.length; i++) {
            Shots.expect("saved slot", "tester-" + fingers[i], FakeSave.writes.get(i * 2));
        }
    }

    public void testConfirmationHasBoundedDurationEvenWithEarlyFrames() {
        DactylFingerCameraActivity camera = startKeepOpen();
        Shots.expectTrue("verified", finishCapture(6, true));
        Shots.expectTrue("next guide", contains(cover(camera), "Index gauche"));
        harness.elapse(560L);
        DactylSequence.onPreviewFrame(camera.F.l);
        harness.elapse(80L);
        Shots.expectTrue("confirmation stays readable", cover(camera) != null);
        harness.elapse(160L);
        Shots.expect("confirmation finished", null, cover(camera));
        Shots.expectTrue("camera stays open", camera == harness.camera());
    }

    public void testKeepOpenSparseQueueThenSkip() {
        for (int slot : new int[]{0, 2, 3, 4, 6, 8, 9}) {
            program.filled[slot] = true;
        }
        harness.showSavedTiles();
        DactylFingerCameraActivity camera = startKeepOpen();
        Shots.expect("first empty slot", 7, camera.F.index);
        Shots.expectTrue("left index saved", finishCapture(7, true));
        Shots.expectTrue("next empty across hands", contains(cover(camera), "Pouce droit"));
        harness.elapse(850L);
        DactylSequence.onPreviewFrame(camera.F.l);
        harness.elapse(50L);
        Shots.expect("changed hands", 1, camera.F.index);
        Shots.expect("right thumb label", "6/10 D pouce", ((android.widget.TextView) camera.getWindow()
                .getDecorView().findViewWithTag("dactyl_finger_label")).getText().toString());
        camera.getWindow().getDecorView().findViewWithTag("dactyl_skip_button").performClick();
        harness.deliverResult();
        harness.elapse(950L);
        harness.openCamera().settle();
        Shots.expect("last empty finger", 3, harness.camera().F.index);
        Shots.expect("last capture goes to grid", false, finishCapture(3, true));
        completeSession();
        Shots.expect("saved slots", "[tester-7, tester+7, tester-3, tester+3]", FakeSave.writes.toString());
        Shots.expectTrue("manual retry after skip", CaptureAccess.manual());
        Shots.expect("skipped right thumb", 5, CaptureAccess.index());
    }

    public void testKeepOpenRejectsWrongProcessor() {
        startKeepOpen();
        processor = new Processor(harness.camera());
        capture(6, true);
        Object other = new Processor(harness.camera());
        CaptureAccess.onSessionProcessor(other);
        Shots.expect("wrong completion", false, DactylSequence.continueInCamera(other));
        Shots.expect("no save", 0, FakeSave.writes.size());
    }

    public void testKeepOpenMissingFrames() {
        DactylFingerCameraActivity camera = startKeepOpen();
        Shots.expectTrue("saved in camera", finishCapture(6, true));
        harness.elapse(850L);
        DactylSequence.onPreviewFrame(new Object());
        harness.elapse(2300L);
        Shots.expect("stalled camera closed", 1, camera.Z0Calls);
        harness.deliverResult();
        harness.elapse(950L);
        Shots.expect("first unsaved slot", 1, CaptureAccess.index());
        Shots.expect("no duplicate", 2, FakeSave.writes.size());
        harness.openCamera().settle();
        Shots.expect("fallback for rest of run", false, finishCapture(7, true));
    }

    public void testKeepOpenMissingGeometryReopensAtNextUnsavedFinger() {
        DactylFingerCameraActivity camera = startKeepOpen();
        Shots.expectTrue("thumb saved", finishCapture(6, true));
        camera.N1 = null;
        harness.elapse(850L);
        Shots.expect("incomplete layout closes safely", 1, camera.Z0Calls);
        harness.deliverResult();
        harness.elapse(950L);
        harness.openCamera().settle();
        Shots.expect("next unsaved finger", 7, harness.camera().F.index);
        Shots.expect("no thumb size retained", 2, harness.camera().F.l.s);
        Shots.expect("single write pair", 2, FakeSave.writes.size());
    }

    public void testKeepOpenBusyEngine() {
        DactylFingerCameraActivity camera = startKeepOpen();
        camera.F.l.L = 1;
        Shots.expectTrue("saved in camera", finishCapture(6, true));
        harness.elapse(850L);
        Shots.expect("no release under active job", 1, camera.F.l.C.size());
        Shots.expect("normal shutdown requested", 1, camera.Z0Calls);
    }

    public void testKeepOpenCancelDuringDelay() {
        DactylFingerCameraActivity camera = startKeepOpen();
        Shots.expectTrue("saved in camera", finishCapture(6, true));
        camera.finish();
        harness.deliverResult();
        harness.elapse(4200L);
        Shots.expect("no restart", 1, camera.F.l.C.size());
        Shots.expect("no relaunch", null, harness.camera());
        Shots.expect("saved thumb preserved", 2, FakeSave.writes.size());
    }

    public void testKeepOpenRequiresVerification() {
        startKeepOpen();
        Shots.expect("unverified", false, finishCapture(6, false));
        Shots.expect("no write", 0, FakeSave.writes.size());
    }

    public void testKeepOpenWriteFailure() {
        startKeepOpen();
        ((FakeSave.Records) harness.main.O).failName = "tester+6";
        Shots.expect("normal result", false, finishCapture(6, true));
        int writes = FakeSave.writes.size();
        completeSession();
        Shots.expect("no second write", writes, FakeSave.writes.size());
        Shots.expectTrue("manual retry", CaptureAccess.manual());
    }

    /** The dispatcher adds a record, advances the camera, then verifies at session end. */
    private e2.m capture(int finger, boolean verified) {
        DactylFingerCameraActivity camera = harness.camera();
        int ordinal = camera.y1;
        e2.m record = new e2.m();
        record.e(finger);
        record.h(ordinal);
        long handle = 100L + ordinal;
        record.f(new long[]{handle});
        com.example.aerox_contactless.AEROX_BSP_FINGER_NDK.IMAGES.put(handle, new byte[]{(byte) finger});
        camera.F.l.C.add(record);
        CaptureAccess.onStepOrdinal(camera, ++camera.y1);
        if (verified) {
            CaptureAccess.onCaptureVerified(processor, record);
        }
        return record;
    }

    private void completeSession() {
        CaptureAccess.onSessionProcessor(processor);
        harness.camera().setResult(android.app.Activity.RESULT_OK);
        harness.camera().finish();
        harness.deliverResult();
    }

    /** The whole queue is armed for one session. */
    public void testRunArmsEveryRemainingFinger() {
        startRun();
        Shots.expect("the queued fingers", "[0, 1, 2, 3, 4, 5, 6, 7, 8, 9]",
                java.util.Arrays.toString(CaptureAccess.queueSlots()));
        Shots.expect("the session this launch asks for", 1, CaptureAccess.fastLaneCount());
    }

    /** A finished capture is filed under its own hand and finger, in the seam's code. */
    public void testFirstCaptureIsFiledUnderItsOwnFinger() {
        startRun();
        capture(6, true);
        completeSession();
        Shots.expect("filed names", "[tester-6, tester+6]", FakeSave.writes.toString());
    }

    /** After a capture the walk moves on to the next finger. */
    public void testRunStepsToTheNextFinger() {
        startRun();
        capture(6, true);
        completeSession();
        harness.elapse(900L);
        Shots.expectTrue("the second camera opened", harness.camera() != null);
        Shots.expect("the next finger's step", 1, CaptureAccess.index());
        Shots.expect("the next finger's label", "2/10 G index", autoTextNow());
    }

    private String autoTextNow() {
        return String.valueOf(harness.autoButton().getText());
    }

    public void testUnverifiedCaptureIsNotFiled() {
        startRun();
        CaptureAccess.simulateMultiCaptureSession();
        capture(6, false);
        capture(7, true);
        completeSession();
        Shots.expect("only the verified capture is filed", "[tester-7, tester+7]",
                FakeSave.writes.toString());
        Shots.expectTrue("failed finger waits for retry", CaptureAccess.manual());
    }

    public void testSessionWithNoVerifiedCaptureWaitsForManual() {
        startRun();
        capture(6, false);
        completeSession();
        Shots.expect("nothing is filed", "[]", FakeSave.writes.toString());
        Shots.expectTrue("the run waits for the user", CaptureAccess.manual());
        Shots.expect("the queue is back at its first finger", 0, CaptureAccess.index());
    }

    public void testAllTenVerifiedOnceInOrder() {
        startRun();
        CaptureAccess.simulateMultiCaptureSession();
        harness.openCamera().settle();
        int[] fingers = {6,7,8,9,10,1,2,3,4,5};
        for (int finger : fingers) {
            Shots.expect("preview matches next record", finger, harness.camera().F.index);
            capture(finger, true);
        }
        harness.camera().F.l.C.clear();
        completeSession();
        Shots.expect("two writes per finger", 20, FakeSave.writes.size());
        for (int i = 0; i < fingers.length; i++) {
            Shots.expect("saved slot", "tester-" + fingers[i], FakeSave.writes.get(i * 2));
            Shots.expect("saved pixels", (byte) fingers[i], FakeSave.writtenBytes.get(i * 2)[3]);
        }
        Shots.expectFalse("finished", CaptureAccess.running());
    }

    public void testMislabeledRecordCannotBeFiled() {
        startRun();
        e2.m wrong = capture(1, true);
        f2.c.f().w3(jpeg("late"), wrong);
        completeSession();
        Shots.expect("no opposite-hand write", 0, FakeSave.writes.size());
        Shots.expectTrue("retry offered", CaptureAccess.manual());
    }

    public void testNoVerificationOnCancel() {
        startRun();
        harness.openCamera();
        capture(6, false);
        harness.cancelCamera().deliverResult();
        Shots.expect("no unverified image", 0, FakeSave.writes.size());
        Shots.expectFalse("cancel stops", CaptureAccess.running());
    }

    public void testPreviousAttemptCannotVerifyRetry() {
        startRun();
        e2.m previous = capture(6, false);
        harness.camera().y1 = 0;
        CaptureAccess.onStepOrdinal(harness.camera(), 0);
        capture(6, false);
        CaptureAccess.onCaptureVerified(processor, previous);
        completeSession();
        Shots.expect("stale verdict ignored", 0, FakeSave.writes.size());
    }

    public void testWriteFailureDoesNotLoopOrSetBit() {
        startRun();
        FakeSave.Bits bits = (FakeSave.Bits) harness.main.q0;
        bits.setState(5, 1);
        ((FakeSave.Records) harness.main.O).failName = "tester+6";
        capture(6, true);
        completeSession();
        harness.elapse(2000L);
        Shots.expect("flag clear", 0, bits.flag(5));
        Shots.expect("no partial files", 0,
                new java.io.File(((FakeSave.Records) harness.main.O).e).list().length);
        Shots.expect("no confirmation on write failure", null, cover(harness.main));
        Shots.expectTrue("explicit retry required", CaptureAccess.manual());
        Shots.expect("no relaunch", 1, harness.main.presses[0]);
    }

    public void testInstallFailureRestoresPreviousFile() throws Exception {
        startRun();
        FakeSave.Records records = (FakeSave.Records) harness.main.O;
        java.nio.file.Path directory = java.nio.file.Paths.get(records.e);
        java.nio.file.Path first = directory.resolve("tester-6");
        java.nio.file.Files.write(first, jpeg("previous"));
        java.nio.file.Files.createDirectory(directory.resolve("tester+6"));
        capture(6, true);
        completeSession();
        Shots.expectTrue("old capture restored", java.util.Arrays.equals(
                jpeg("previous"), java.nio.file.Files.readAllBytes(first)));
        Shots.expect("only the original paths remain", 2, directory.toFile().list().length);
        Shots.expectTrue("retry offered", CaptureAccess.manual());
    }

    public void testCaptureResultCannotSaveToAnotherProfile() {
        startRun();
        capture(6, true);
        harness.main.m0 = "another-profile";
        completeSession();
        Shots.expect("no write to the new profile", 0, FakeSave.writes.size());
        Shots.expectFalse("original run retired", CaptureAccess.running());
    }

    public void testSparseQueueCrossesHandsWithSkip() {
        for (int slot : new int[]{0, 2, 3, 5, 6, 8, 9}) {
            program.filled[slot] = true;
        }
        harness.showSavedTiles();
        startRun();
        CaptureAccess.simulateMultiCaptureSession();
        harness.openCamera().settle();
        DactylFingerCameraActivity camera = harness.camera();
        Shots.expect("three empty slots", "[1, 4, 7]",
                java.util.Arrays.toString(CaptureAccess.queueSlots()));
        capture(7, true);
        camera.getWindow().getDecorView().findViewWithTag("dactyl_skip_button").performClick();
        Shots.expectTrue("skip left little", CaptureAccess.consumeSessionSkip());
        CaptureAccess.onStepOrdinal(camera, ++camera.y1);
        Shots.expect("next empty slot", 3, camera.F.index);
        capture(3, true);
        completeSession();
        Shots.expect("only captured slots", "[tester-7, tester+7, tester-3, tester+3]",
                FakeSave.writes.toString());
        Shots.expectTrue("retry waits", CaptureAccess.manual());
        Shots.expect("left little stays empty", 4, CaptureAccess.index());
    }

    public void testExpiredHandleCannotBeReplacedWithLateNoise() {
        startRun();
        e2.m record = new e2.m();
        record.e(6);
        record.h(0);
        record.f(new long[]{999L});
        harness.camera().F.l.C.add(record);
        CaptureAccess.onStepOrdinal(harness.camera(), ++harness.camera().y1);
        f2.c.f().w3(jpeg("late noise"), record);
        CaptureAccess.onCaptureVerified(processor, record);
        completeSession();
        Shots.expect("no late bytes filed", 0, FakeSave.writes.size());
        Shots.expectTrue("retry", CaptureAccess.manual());
    }

    public void testTenFreshVisitsVerifyAndAdvanceWithoutUserTaps() {
        startRun();
        for (int step = 0; step < 10; step++) {
            harness.openCamera().settle();
            DactylFingerCameraActivity camera = harness.camera();
            int finger = new int[]{6,7,8,9,10,1,2,3,4,5}[step];
            Shots.expect("single capture requested", 1, CaptureAccess.fastLaneCount());
            Shots.expect("new preview", finger, camera.F.index);
            Shots.expect("new ordinal", 0, camera.y1);
            capture(finger, true);
            completeSession();
            Shots.expect("verified before next launch", (step + 1) * 2, FakeSave.writes.size());
            harness.elapse(950L);
            Shots.expectTrue("old camera closed", camera.finishing);
        }
        Shots.expectFalse("finished", CaptureAccess.running());
        Shots.expect("no extra visit", null, harness.camera());
    }

    public void testSkipInSingleCaptureWalkReturnsToMissingSlot() {
        program.filled[2] = true;
        for (int i = 3; i < 10; i++) program.filled[i] = true;
        harness.showSavedTiles();
        startRun();
        harness.openCamera().settle();
        harness.camera().getWindow().getDecorView().findViewWithTag("dactyl_skip_button").performClick();
        harness.deliverResult();
        harness.elapse(950L);
        harness.openCamera().settle();
        Shots.expect("next preview", 7, harness.camera().F.index);
        capture(7, true);
        completeSession();
        Shots.expectTrue("manual retry for skipped finger", CaptureAccess.manual());
        Shots.expect("skipped thumb", 0, CaptureAccess.index());
    }

    private android.view.View cover(android.app.Activity activity) {
        return activity.getWindow().getDecorView().findViewWithTag("dactyl_auto_transition");
    }

    private boolean contains(android.view.View view, String value) {
        if (view instanceof android.widget.TextView) {
            return value.contentEquals(((android.widget.TextView) view).getText());
        }
        if (view instanceof android.view.ViewGroup) {
            android.view.ViewGroup parent = (android.view.ViewGroup) view;
            for (int i = 0; i < parent.getChildCount(); i++) {
                if (contains(parent.getChildAt(i), value)) return true;
            }
        }
        return false;
    }

    public void testTransitionBridgesGridAndCameraUntilPreviewUnlocks() {
        startRun();
        harness.openCamera().settle();
        capture(6, true);
        Shots.expect("no premature confirmation", null, cover(harness.main));
        completeSession();
        Shots.expectTrue("saved message", contains(cover(harness.main), "Empreinte enregistrée"));
        Shots.expectTrue("next finger", contains(cover(harness.main), "Index gauche"));
        harness.elapse(900L);
        harness.openCamera().settle();
        DactylFingerCameraActivity camera = harness.camera();
        int lock = android.view.WindowManager.LayoutParams.FLAG_NOT_TOUCHABLE;
        camera.getWindow().addFlags(lock);
        harness.elapse(300L);
        Shots.expectTrue("same message during startup", contains(cover(camera), "Index gauche"));
        camera.getWindow().clearFlags(lock);
        harness.elapse(300L);
        Shots.expect("preview visible", null, cover(camera));
        Shots.expect("grid cover removed", null, cover(harness.main));
    }

    public void testGridWaitDoesNotDimAutoSkip() {
        startRun();
        harness.openCamera().settle();
        harness.camera().getWindow().getDecorView().findViewWithTag("dactyl_skip_button").performClick();
        android.app.AlertDialog early = new android.app.AlertDialog.Builder(harness.main).create();
        DactylSequence.showGridWait(harness.main, early);
        Shots.expectTrue("ordinary wait shown", early.isShowing());
        harness.deliverResult();
        Shots.expectTrue("skip cover present", cover(harness.main) != null);
        Shots.expectFalse("existing wait removed", early.isShowing());
        android.app.AlertDialog late = new android.app.AlertDialog.Builder(harness.main).create();
        DactylSequence.showGridWait(harness.main, late);
        Shots.expectFalse("no dimming window over skip", late.isShowing());
        harness.elapse(900L);
        harness.openCamera().settle();
        harness.elapse(1900L);
        DactylSequence.showGridWait(harness.main, late);
        Shots.expectTrue("normal wait restored", late.isShowing());
        late.dismiss();
    }

    public void testSkipTransitionNamesNextEmptyFingerAndTimesOut() {
        program.filled[1] = true;
        harness.showSavedTiles();
        startRun();
        harness.openCamera().settle();
        harness.camera().getWindow().getDecorView().findViewWithTag("dactyl_skip_button").performClick();
        harness.deliverResult();
        Shots.expectTrue("skip has separate message", contains(cover(harness.main), "Doigt passé"));
        Shots.expectTrue("bypass filled index", contains(cover(harness.main), "Majeur gauche"));
        Shots.expectFalse("no save checkmark", contains(cover(harness.main), "✓"));
        harness.elapse(900L);
        harness.openCamera().settle();
        DactylFingerCameraActivity camera = harness.camera();
        camera.getWindow().addFlags(android.view.WindowManager.LayoutParams.FLAG_NOT_TOUCHABLE);
        harness.elapse(1850L);
        Shots.expect("timeout exposes camera controls", null, cover(camera));
        Shots.expect("no stale cover", null, cover(harness.main));
    }

    public void testFailureAndCancelNeverClaimSuccess() {
        startRun();
        capture(6, false);
        completeSession();
        Shots.expect("unverified", null, cover(harness.main));
        tapAuto();
        harness.openCamera().settle();
        harness.cancelCamera().deliverResult();
        Shots.expect("cancelled", null, cover(harness.main));
    }

    public void testEnglishTransitionIsRemovedWhenStopped() {
        harness.language("en");
        startRun();
        capture(6, true);
        completeSession();
        Shots.expectTrue("saved in English", contains(cover(harness.main), "Print saved"));
        Shots.expectTrue("next in English", contains(cover(harness.main), "Left Index Finger"));
        CaptureAccess.invokeStatic("stopByHand", new Class<?>[0]);
        harness.elapse(1500L);
        Shots.expect("overlay removed", null, cover(harness.main));
        Shots.expect("no new camera", null, harness.camera());
    }
}
