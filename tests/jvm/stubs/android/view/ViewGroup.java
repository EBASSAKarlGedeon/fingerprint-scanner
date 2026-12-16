package android.view;

import android.content.Context;

import java.util.ArrayList;
import java.util.List;

/** Platform stub: children, an id map, layout params and the stub attach flow. */
public class ViewGroup extends View implements ViewParent {

    private final List<View> children = new ArrayList<>();
    private final List<OnLayoutChangeListener> layoutListeners = new ArrayList<>();

    public ViewGroup(Context context) {
        super(context);
    }

    public ViewGroup(Context context, android.util.AttributeSet attrs) {
        super(context, attrs);
    }

    public int getChildCount() {
        return children.size();
    }

    public View getChildAt(int index) {
        return children.get(index);
    }

    public void addView(View child) {
        addView(child, children.size());
    }

    public void addView(View child, LayoutParams params) {
        addView(child, children.size(), params);
    }

    public void addView(View child, int index) {
        addView(child, index, child.getLayoutParams());
    }

    public void addView(View child, int index, LayoutParams params) {
        int at = index < 0 || index > children.size() ? children.size() : index;
        children.add(at, child);
        child.setParent(this);
        if (params != null) {
            child.setLayoutParams(params);
        }
        if (isAttachedToWindow()) {
            child.setAttachedForTest(true);
        }
    }

    public void removeView(View child) {
        children.remove(child);
        child.setParent(null);
    }

    public void removeAllViews() {
        for (View child : new ArrayList<>(children)) {
            removeView(child);
        }
    }

    public int indexOfChild(View child) {
        return children.indexOf(child);
    }

    /** Marks this view and its descendants as attached, as a real window does. */
    public void attachForTest() {
        setAttachedForTest(true);
    }

    @Override
    protected void setAttachedForTest(boolean value) {
        super.setAttachedForTest(value);
        for (View child : children) {
            child.setAttachedForTest(value);
        }
    }

    @Override
    public View findViewById(int id) {
        View mine = super.findViewById(id);
        if (mine != null) {
            return mine;
        }
        for (View child : children) {
            View found = child.findViewById(id);
            if (found != null) {
                return found;
            }
        }
        return null;
    }

    @Override
    public View findViewWithTag(Object tag) {
        View mine = super.findViewWithTag(tag);
        if (mine != null) {
            return mine;
        }
        for (View child : children) {
            View found = child.findViewWithTag(tag);
            if (found != null) {
                return found;
            }
        }
        return null;
    }

    @Override
    public void addOnLayoutChangeListener(OnLayoutChangeListener listener) {
        layoutListeners.add(listener);
    }

    @Override
    public void removeOnLayoutChangeListener(OnLayoutChangeListener listener) {
        layoutListeners.remove(listener);
    }

    public int layoutListenerCountForTest() {
        return layoutListeners.size();
    }

    /** Run every registered layout listener once, as a completed layout pass does. */
    public void layoutChangedForTest() {
        // Contained, as on the platform: a listener that adds a child mid-layout must not
        // change the list being iterated.
        for (View child : children) {
            if (child instanceof ViewGroup) {
                ((ViewGroup) child).layoutChangedForTest();
            }
        }
        for (OnLayoutChangeListener listener : new ArrayList<>(layoutListeners)) {
            listener.onLayoutChange(this, 0, 0, 1080, 2400, 0, 0, 0, 0);
        }
    }

    public static class LayoutParams {

        public static final int MATCH_PARENT = -1;
        public static final int WRAP_CONTENT = -2;

        public int width;
        public int height;
        public int gravity;
        public int leftMargin;
        public int topMargin;
        public int rightMargin;
        public int bottomMargin;

        public LayoutParams(int width, int height) {
            this.width = width;
            this.height = height;
        }

        public void setMargins(int left, int top, int right, int bottom) {
            leftMargin = left;
            topMargin = top;
            rightMargin = right;
            bottomMargin = bottom;
        }
    }
}
