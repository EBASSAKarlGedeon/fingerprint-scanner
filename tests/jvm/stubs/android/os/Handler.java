package android.os;

/**
 * The harness clock. Posted work is run by {@link Scheduler}, never at post time: a test
 * decides when time passes, so a run's polls and delays are exercised in order and without
 * sleeping.
 */
public class Handler {

    public Handler() {
    }

    public Handler(Looper looper) {
    }

    public final boolean post(Runnable action) {
        Scheduler.post(action, 0L);
        return true;
    }

    public final boolean postDelayed(Runnable action, long delayMillis) {
        Scheduler.post(action, delayMillis);
        return true;
    }

    /** Removing a posted runnable really removes it, as on the platform (hold vs tap). */
    public final void removeCallbacks(Runnable action) {
        Scheduler.remove(action);
    }

    public final void removeCallbacksAndMessages(Object token) {
        Scheduler.removeAll();
    }
}
