package dactyl.test;

import com.example.aerox_contactless.AEROX_BSP_FINGER_NDK;

import e2.m;

/**
 * Each accepted capture is exported while its native handle is still fresh, through the same
 * decode and grayscale-to-JPEG path the seam uses at session end. The store keeps the first
 * bytes for a slot, so the seam's late export from an expired handle (the noise block) cannot
 * replace a fresh capture.
 */
public class FreshExportScenario extends TestBase {

    private static final int DIM = 600;

    private DactylFingerCameraActivity camera() {
        DactylFingerCameraActivity camera = new DactylFingerCameraActivity();
        DactylFingerCameraActivity.last = camera;
        return camera;
    }

    private static m record(int ordinal, int finger, long handle) {
        m record = new m();
        record.h(ordinal);
        record.e(finger);
        record.f(new long[]{handle});
        return record;
    }

    private static byte[] pattern() {
        byte[] gray = new byte[DIM * DIM];
        for (int i = 0; i < gray.length; i++) {
            gray[i] = (byte) ((i * 31 + 7) & 0xFF);
        }
        return gray;
    }

    private static int grayAt(byte[] jpeg, int pixel) {
        int offset = 3 + pixel * 3;
        int r = jpeg[offset] & 0xFF;
        int g = jpeg[offset + 1] & 0xFF;
        int b = jpeg[offset + 2] & 0xFF;
        if (r != g || g != b) {
            throw new AssertionError("pixel " + pixel + " is not gray: " + r + "," + g + "," + b);
        }
        return r;
    }

    /** A fresh capture is decoded at once and stored as quality-100 JPEG in its slot. */
    public void testFreshCaptureIsExportedInItsSlot() {
        DactylFingerCameraActivity camera = camera();
        byte[] gray = pattern();
        AEROX_BSP_FINGER_NDK.IMAGES.put(101L, gray);
        camera.F.k.C.add(record(0, 6, 101L));
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        byte[] stored = f2.c.f().y2(0);
        Shots.expectTrue("slot 0 holds the fresh capture", stored != null);
        Shots.expect("decode calls", 1, AEROX_BSP_FINGER_NDK.calls);
        Shots.expect("decode width", DIM, AEROX_BSP_FINGER_NDK.lastWidth);
        Shots.expect("decode height", DIM, AEROX_BSP_FINGER_NDK.lastHeight);
        Shots.expect("decoded handle", 101L, AEROX_BSP_FINGER_NDK.lastHandle);
        Shots.expect("jpeg format marker", (byte) 1, stored[1]);
        Shots.expect("jpeg quality", (byte) 100, stored[2]);
        Shots.expect("jpeg length", 3 + DIM * DIM * 3, stored.length);
        for (int pixel : new int[]{0, 1, 12345, DIM * DIM - 1}) {
            Shots.expect("gray pixel " + pixel, (int) (gray[pixel] & 0xFF),
                    grayAt(stored, pixel));
        }
        Shots.expect("still no second slot", null, f2.c.f().y2(1));
    }

    /** The record exported is the one just accepted, and the next finger is synced after. */
    public void testExportTakesThePreviousOrdinalAndSyncsOn() {
        DactylFingerCameraActivity camera = camera();
        AEROX_BSP_FINGER_NDK.IMAGES.put(11L, pattern());
        AEROX_BSP_FINGER_NDK.IMAGES.put(22L, pattern());
        camera.F.k.C.add(record(0, 6, 11L));
        camera.F.k.C.add(record(1, 7, 22L));
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        Shots.expect("exported handle", 11L, AEROX_BSP_FINGER_NDK.lastHandle);
        Shots.expectTrue("slot 0 written", f2.c.f().y2(0) != null);
        Shots.expect("slot 1 untouched", null, f2.c.f().y2(1));
        Shots.expect("next finger", 7, camera.m1);
        Shots.expect("pipeline next finger", 7, camera.F.index);
    }

    /** The last capture of the queue is exported, and no next-finger work runs. */
    public void testLastCaptureIsExportedWithoutSync() {
        DactylFingerCameraActivity camera = camera();
        camera.m1 = 3;
        camera.F.index = -1;
        AEROX_BSP_FINGER_NDK.IMAGES.put(909L, pattern());
        camera.F.k.C.add(record(9, 5, 909L));
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 10);
        Shots.expect("last handle decoded", 909L, AEROX_BSP_FINGER_NDK.lastHandle);
        Shots.expectTrue("last slot written", f2.c.f().y2(9) != null);
        Shots.expect("first slot untouched", null, f2.c.f().y2(0));
        Shots.expect("expected finger unchanged", 3, camera.m1);
        Shots.expect("pipeline unchanged", -1, camera.F.index);
        Shots.expect("no guide relayout", null, camera.fingerOverlay.getLayoutParams());
        Shots.expect("no tilt set", 0f, camera.P2);
    }

    /** Only the record of the exported ordinal is decoded, whatever else the list holds. */
    public void testExportPicksTheRecordForThatOrdinal() {
        DactylFingerCameraActivity camera = camera();
        AEROX_BSP_FINGER_NDK.IMAGES.put(11L, pattern());
        AEROX_BSP_FINGER_NDK.IMAGES.put(22L, pattern());
        AEROX_BSP_FINGER_NDK.IMAGES.put(33L, pattern());
        camera.F.k.C.add(record(0, 6, 11L));
        camera.F.k.C.add(record(1, 7, 22L));
        camera.F.k.C.add(record(2, 8, 33L));
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 2);
        Shots.expect("second record decoded", 22L, AEROX_BSP_FINGER_NDK.lastHandle);
        Shots.expect("slot 0 untouched", null, f2.c.f().y2(0));
        Shots.expectTrue("slot 1 written", f2.c.f().y2(1) != null);
        Shots.expect("slot 2 untouched", null, f2.c.f().y2(2));
    }

    /** A record with no native handle is left to the seam's normal path. */
    public void testExportSkipsRecordsWithoutAHandle() {
        DactylFingerCameraActivity camera = camera();
        camera.F.k.C.add(record(0, 6, 0L));
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        Shots.expect("no decode", 0, AEROX_BSP_FINGER_NDK.calls);
        Shots.expect("no stored bytes", null, f2.c.f().y2(0));
    }

    /** An expired handle fails the decode; nothing is stored and the step still syncs on. */
    public void testFailedDecodeIsNotStored() {
        DactylFingerCameraActivity camera = camera();
        camera.F.k.C.add(record(0, 6, 404L));
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        Shots.expect("decode attempted", 1, AEROX_BSP_FINGER_NDK.calls);
        Shots.expect("decode failed", -113, AEROX_BSP_FINGER_NDK.lastReturn);
        Shots.expect("nothing stored", null, f2.c.f().y2(0));
        Shots.expect("next finger synced", 7, camera.m1);
        Shots.expect("pipeline next finger", 7, camera.F.index);
    }

    /** With no record list at all the step still syncs the finger. */
    public void testExportIsANoOpWithoutAnEngine() {
        DactylFingerCameraActivity camera = camera();
        camera.F = null;
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 2);
        Shots.expect("no decode", 0, AEROX_BSP_FINGER_NDK.calls);
        Shots.expect("sync still ran", 8, camera.m1);
        Shots.expect("no stored bytes", null, f2.c.f().y2(1));
    }

    /** A late export cannot overwrite the fresh bytes, for JPEG or raw slots. */
    public void testLateSessionExportCannotOverwriteFreshCapture() {
        DactylFingerCameraActivity camera = camera();
        byte[] gray = pattern();
        AEROX_BSP_FINGER_NDK.IMAGES.put(101L, gray);
        m record = record(0, 6, 101L);
        camera.F.k.C.add(record);
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        byte[] fresh = f2.c.f().y2(0);
        Shots.expectTrue("fresh capture stored", fresh != null);
        // The late session-end export would now pass noise from the expired handle.
        byte[] noise = new byte[]{9, 9, 9};
        f2.c.f().w3(noise, record);
        Shots.expect("JPEG slot kept", fresh, f2.c.f().y2(0));
        // Raw exports follow the same keep-first rule.
        byte[] raw = new byte[]{1, 2, 3};
        f2.c.f().x3(raw, record);
        f2.c.f().x3(new byte[]{4, 5, 6}, record);
        Shots.expect("raw slot kept", raw, f2.c.f().z2(0));
        // A different slot still accepts a late export.
        m other = record(1, 7, 202L);
        f2.c.f().w3(new byte[]{7, 8}, other);
        Shots.expect("next slot accepts", new byte[]{7, 8}[0], f2.c.f().y2(1)[0]);
    }

    /** Keep-first still tells the seam a capture was stored this session. */
    public void testKeepFirstStillMarksTheSessionStored() {
        m record = record(0, 6, 101L);
        f2.c.f().reset();
        f2.c.f().w3(new byte[]{1}, record);
        Shots.expect("first store marks the session", true, f2.c.dactylStored);
        f2.c.dactylStored = false;
        f2.c.f().w3(new byte[]{2}, record);
        Shots.expect("duplicate store still marks the session", true, f2.c.dactylStored);
        Shots.expect("first bytes win", (byte) 1, f2.c.f().y2(0)[0]);
    }

    /** In any mode other than 1 the seam exports the scanner at 2000 pixels (mode 3). */
    public void testExportUsesTheSeamDimensionForModeThree() {
        DactylFingerCameraActivity camera = camera();
        camera.G.mode = 3;
        byte[] gray = new byte[2000 * 2000];
        java.util.Arrays.fill(gray, (byte) 77);
        AEROX_BSP_FINGER_NDK.IMAGES.put(55L, gray);
        camera.F.k.C.add(record(0, 6, 55L));
        CaptureAccess.armQueue(camera, 0);
        CaptureAccess.onStepOrdinal(camera, 1);
        Shots.expect("decode width", 2000, AEROX_BSP_FINGER_NDK.lastWidth);
        Shots.expect("decode height", 2000, AEROX_BSP_FINGER_NDK.lastHeight);
        byte[] stored = f2.c.f().y2(0);
        Shots.expectTrue("stored", stored != null);
        Shots.expect("jpeg length", 3 + 2000 * 2000 * 3, stored.length);
        Shots.expect("first gray", 77, grayAt(stored, 0));
    }
}
