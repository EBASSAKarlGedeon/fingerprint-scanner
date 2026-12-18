package dactyl.test;

import com.dactyl.scanner.DactylSequence;

import java.lang.reflect.Field;
import java.lang.reflect.Method;

/**
 * Test seam into the capture flow: the package-private entry points the seam activity calls,
 * the slot tables that must stay in step with the seam's finger codes, and reflective access
 * to the run state.
 */
public final class CaptureAccess {

    private CaptureAccess() {
    }

    public static String[] slots() {
        String[][] slots = (String[][]) readStatic("SLOTS");
        String[] names = new String[slots.length];
        for (int i = 0; i < slots.length; i++) {
            names[i] = slots[i][0];
        }
        return names;
    }

    public static String[][] slotRows() {
        return (String[][]) readStatic("SLOTS");
    }

    /** {@code autoLabel()} in the language of the host activity. */
    public static String autoLabel() {
        return invokeStatic("autoLabel", new Class<?>[0]);
    }

    public static void onAutoPressed(android.app.Activity activity) {
        invokeStatic("onAutoPressed", new Class<?>[]{android.app.Activity.class}, activity);
    }

    /** What {@link #onResult}'s callers read: whether the queue filed the session itself. */
    public static boolean onResult(android.app.Activity activity, int requestCode, int resultCode,
                                   int slot) {
        return (Boolean) invokeStatic("onResult",
                new Class<?>[]{android.app.Activity.class, int.class, int.class, int.class},
                activity, requestCode, resultCode, slot);
    }

    /** Arm an AUTO session starting at {@code fromSlot}, the way launch() does before a press. */
    public static void armQueue(android.app.Activity activity, int fromSlot) {
        invokeStatic("armQueue",
                new Class<?>[]{android.app.Activity.class, int.class}, activity, fromSlot);
    }

    /** The seam's capture-boundary hook: the ordinal of the capture just finished. */
    public static void onStepOrdinal(android.app.Activity activity, int ordinal) {
        invokeStatic("onStepOrdinal",
                new Class<?>[]{android.app.Activity.class, int.class}, activity, ordinal);
    }

    /** The seam's verification success hook: the finger the SDK just verified. */
    public static void onCaptureVerified(Object processor, e2.m record) {
        invokeStatic("onCaptureVerified", new Class<?>[]{Object.class, e2.m.class}, processor, record);
    }

    /** Exercise the older multi-capture dispatcher independently of the launch limit. */
    public static void simulateMultiCaptureSession() {
        writeStatic("sessionSize", queueSlots().length);
    }

    public static int fastLaneCount() {
        return (Integer) invokeStatic("fastLaneCount", new Class<?>[0]);
    }

    public static boolean consumeSessionSkip() {
        return (Boolean) invokeStatic("consumeSessionSkip", new Class<?>[0]);
    }

    /** Hand the verification view to the flow, as the patched seam callback does. */
    public static void onSessionProcessor(Object processor) {
        invokeStatic("onSessionProcessor", new Class<?>[]{Object.class}, processor);
    }

    public static int seamSlot(int slot) {
        return (Integer) invokeStatic("seamSlot", new Class<?>[]{int.class}, slot);
    }

    public static float guideSide(int slot) {
        return (Float) invokeStatic("guideSide", new Class<?>[]{int.class}, slot);
    }

    public static String frenchNotice(String english) {
        return (String) invokeStatic("frenchNotice", new Class<?>[]{String.class}, english);
    }

    public static boolean running() {
        return (Boolean) readStatic("running");
    }

    public static boolean complete() {
        return "AUTO ✓".equals(autoLabel());
    }

    public static boolean manual() {
        return (Boolean) readStatic("manual");
    }

    public static int index() {
        return (Integer) readStatic("index");
    }

    public static boolean awaiting() {
        return (Boolean) readStatic("awaiting");
    }

    public static boolean cameraSeen() {
        return (Boolean) readStatic("cameraSeen");
    }

    public static int[] queueSlots() {
        return (int[]) readStatic("queueSlots");
    }

    public static boolean sessionSkip() {
        return (Boolean) readStatic("sessionSkip");
    }

    public static void setSessionSkip(boolean value) {
        writeStatic("sessionSkip", value);
    }

    /** What a tap on the SKIP pill posts: the seam records when the skip was asked for. */
    public static void markSessionSkipAtNow() {
        writeStatic("sessionSkipAt", System.currentTimeMillis());
    }

    static Object readStatic(String name) {
        try {
            Field field = DactylSequence.class.getDeclaredField(name);
            field.setAccessible(true);
            return field.get(null);
        } catch (ReflectiveOperationException e) {
            throw new IllegalStateException("DactylSequence." + name + " is gone", e);
        }
    }

    static void writeStatic(String name, Object value) {
        try {
            Field field = DactylSequence.class.getDeclaredField(name);
            field.setAccessible(true);
            field.set(null, value);
        } catch (ReflectiveOperationException e) {
            throw new IllegalStateException("DactylSequence." + name + " is gone", e);
        }
    }

    static <T> T invokeStatic(String name, Class<?>[] signature, Object... args) {
        try {
            Method method = DactylSequence.class.getDeclaredMethod(name, signature);
            method.setAccessible(true);
            return (T) method.invoke(null, args);
        } catch (ReflectiveOperationException e) {
            throw new IllegalStateException("DactylSequence." + name + " failed", e);
        }
    }

}

