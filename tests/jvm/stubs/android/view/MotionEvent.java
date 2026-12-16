package android.view;

/** Platform stub with the action codes the AUTO control's touch listener reads. */
public final class MotionEvent {

    public static final int ACTION_DOWN = 0;
    public static final int ACTION_UP = 1;
    public static final int ACTION_CANCEL = 3;

    private final int action;

    private MotionEvent(int action) {
        this.action = action;
    }

    public static MotionEvent obtain(int action) {
        return new MotionEvent(action);
    }

    public int getActionMasked() {
        return action;
    }

    public long getEventTime() {
        return 0L;
    }
}
