package android.view;

/** Platform stub for the seam's view animations: each animation completes at once. */
public class ViewPropertyAnimator {

    private Runnable endAction;

    ViewPropertyAnimator(View view) {
    }

    public ViewPropertyAnimator withLayer() {
        return this;
    }

    public ViewPropertyAnimator scaleX(float value) {
        return this;
    }

    public ViewPropertyAnimator scaleY(float value) {
        return this;
    }

    public ViewPropertyAnimator alpha(float value) {
        return this;
    }

    public ViewPropertyAnimator setDuration(long value) {
        return this;
    }

    public ViewPropertyAnimator withEndAction(Runnable action) {
        endAction = action;
        return this;
    }

    public void start() {
        if (endAction != null) {
            Runnable action = endAction;
            endAction = null;
            action.run();
        }
    }
}
