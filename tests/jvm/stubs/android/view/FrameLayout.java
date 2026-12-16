package android.view;

import android.content.Context;

/** Platform stub: the overlay frame the capture screen's pills are added to. */
public class FrameLayout extends ViewGroup {

    public FrameLayout(Context context) {
        super(context);
    }

    /** The animator the seam drives. */
    public ViewPropertyAnimator animate() {
        return new ViewPropertyAnimator(this);
    }

    public static class LayoutParams extends ViewGroup.LayoutParams {

        public LayoutParams(int width, int height) {
            super(width, height);
        }
    }
}
