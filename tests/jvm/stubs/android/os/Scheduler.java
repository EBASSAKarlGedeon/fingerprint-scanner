package android.os;

import java.util.ArrayList;
import java.util.List;

/**
 * The harness clock.
 *
 * <p>Posted work is a queue, and the test runs it: {@link #drain()} runs everything already
 * posted (one task may post more), and {@link #waitFor(long)} makes time pass and then runs
 * whatever that time has made due. Delays in between never fire early, so a 600 ms hold
 * cannot happen because a 400 ms poll ran in the meantime. Nothing sleeps.</p>
 */
public final class Scheduler {

    private static final class Task implements Runnable {
        final Runnable action;
        final long due;

        Task(Runnable action, long due) {
            this.action = action;
            this.due = due;
        }

        /** Compared by identity so a handler can cancel exactly the runnable it posted. */
        @Override
        public void run() {
            action.run();
        }
    }

    private static final List<Task> TASKS = new ArrayList<>();
    private static boolean running;
    private static long now;

    private Scheduler() {
    }

    /** Virtual milliseconds since the app started. */
    public static long elapsed() {
        return now;
    }

    public static void post(Runnable action, long delay) {
        if (action != null) {
            TASKS.add(new Task(action, now + Math.max(0L, delay)));
        }
    }

    public static void remove(Runnable action) {
        TASKS.removeIf(task -> task.action == action);
    }

    public static void removeAll() {
        TASKS.clear();
    }

    /** Run every posted task that is due now, including tasks those tasks post. */
    public static void drain() {
        if (running) {
            return;
        }
        running = true;
        try {
            int executed = 0;
            boolean ran = true;
            while (ran) {
                ran = false;
                for (Task task : new ArrayList<>(TASKS)) {
                    if (task.due <= now && TASKS.remove(task)) {
                        task.run();
                        ran = true;
                        if (++executed > 200_000) {
                            throw new IllegalStateException("posted work never runs out");
                        }
                    }
                }
            }
        } finally {
            running = false;
        }
    }

    /**
     * Let {@code ms} of virtual time pass: the earliest due task runs, time moves to it, and so
     * on until {@code ms} has passed, then anything due now runs.
     */
    public static void waitFor(long ms) {
        if (running) {
            throw new IllegalStateException("time cannot pass from inside a posted task");
        }
        long end = now + Math.max(0L, ms);
        running = true;
        try {
            int executed = 0;
            while (true) {
                Task next = earliest(end);
                if (next == null) {
                    break;
                }
                now = next.due;
                TASKS.remove(next);
                next.run();
                if (++executed > 200_000) {
                    throw new IllegalStateException("posted work never runs out");
                }
            }
            now = end;
        } finally {
            running = false;
        }
        drain();
    }

    /** Tasks that never expire stay queued; that is how a stopped run's leftovers are noticed. */
    public static int pending() {
        return TASKS.size();
    }

    private static Task earliest(long limit) {
        Task best = null;
        for (Task task : TASKS) {
            if (task.due <= limit && (best == null || task.due < best.due)) {
                best = task;
            }
        }
        return best;
    }
}
