package android.view;

import android.content.Context;


/**
 * A view: identity, tag, visibility, rotation, layout params, listeners and the frame hooks.
 * Only {@link ViewGroup} holds children, as on the platform.
 */
public class View {

    public static final int VISIBLE = 0;
    public static final int INVISIBLE = 4;
    public static final int GONE = 8;

    /** Real views hold their id in a field; a weak map would drop unattached parents. */
    private int id = -1;

    private final Context context;
    private ViewParent parent;
    private Object tag;
    private Object tag2;
    private int visibility = VISIBLE;
    private float rotation;
    private float rotationX;
    private float rotationY;
    private float x;
    private float y;
    private int measuredWidth;
    private int measuredHeight;
    private float elevation;
    private ViewGroup.LayoutParams layoutParams;
    private OnClickListener clickListener;
    private OnTouchListener touchListener;
    private boolean clickable;
    private boolean attached;
    private android.graphics.drawable.Drawable background;

    public View(Context context) {
        this.context = context;
    }

    public View(Context context, android.util.AttributeSet attrs) {
        this.context = context;
    }

    public void setPadding(int left, int top, int right, int bottom) {
        padding[0] = left;
        padding[1] = top;
        padding[2] = right;
        padding[3] = bottom;
    }

    private final int[] padding = new int[4];

    public int[] getPaddingForTest() {
        return padding.clone();
    }

    public Context getContext() {
        return context;
    }

    public int getId() {
        return id;
    }

    public void setId(int value) {
        id = value;
    }

    public android.content.res.Resources getResources() {
        return context.getResources();
    }

    public void setTag(Object value) {
        tag = value;
    }

    public Object getTag() {
        return tag;
    }

    public <T> T getTag(int key) {
        @SuppressWarnings("unchecked")
        T value = (T) tag2;
        return value;
    }

    public void setTag(int key, Object value) {
        tag2 = value;
    }

    public int getVisibility() {
        return visibility;
    }

    public void setVisibility(int value) {
        visibility = value;
    }

    public boolean isShown() {
        return visibility == VISIBLE && attached;
    }

    public boolean isAttachedToWindow() {
        return attached;
    }

    protected void setAttachedForTest(boolean value) {
        attached = value;
    }

    public float getRotation() {
        return rotation;
    }

    public void setRotation(float value) {
        rotation = value;
    }

    public float getRotationX() {
        return rotationX;
    }

    public void setRotationX(float value) {
        rotationX = value;
    }

    public float getRotationY() {
        return rotationY;
    }

    public void setRotationY(float value) {
        rotationY = value;
    }

    public float getX() {
        return x;
    }

    public void setX(float value) {
        x = value;
    }

    public float getY() {
        return y;
    }

    public void setY(float value) {
        y = value;
    }

    /** The laid-out width: the layout params when explicit, otherwise the measured size. */
    public int getWidth() {
        if (layoutParams != null && layoutParams.width >= 0) {
            return layoutParams.width;
        }
        return measuredWidth;
    }

    public int getHeight() {
        if (layoutParams != null && layoutParams.height >= 0) {
            return layoutParams.height;
        }
        return measuredHeight;
    }

    public void setMeasuredForTest(int width, int height) {
        measuredWidth = width;
        measuredHeight = height;
    }

    public float getElevation() {
        return elevation;
    }

    public void setScaleX(float value) {
    }

    public void setScaleY(float value) {
    }

    public void setElevation(float value) {
        elevation = value;
    }

    public ViewGroup.LayoutParams getLayoutParams() {
        return layoutParams;
    }

    public void setLayoutParams(ViewGroup.LayoutParams params) {
        layoutParams = params;
    }

    public android.graphics.drawable.Drawable getBackground() {
        return background;
    }

    public void setBackground(android.graphics.drawable.Drawable value) {
        background = value;
    }

    public void setBackgroundColor(int color) {
        background = new android.graphics.drawable.GradientDrawable(color);
    }

    public void setFocusable(boolean focusable) {}
    public void setMinimumHeight(int height) {}

    public void setOnClickListener(OnClickListener listener) {
        clickListener = listener;
        clickable = listener != null;
    }

    public OnClickListener getOnClickListener() {
        return clickListener;
    }

    public void setOnTouchListener(OnTouchListener listener) {
        touchListener = listener;
    }

    /** Lets a test find the control that owns touch gestures, whatever its label says. */
    public boolean hasTouchListenerForTest() {
        return touchListener != null;
    }

    public boolean performClick() {
        if (clickListener == null) {
            return false;
        }
        clickListener.onClick(this);
        return true;
    }

    public boolean dispatchTouchEvent(android.view.MotionEvent event) {
        return touchListener != null && touchListener.onTouch(this, event);
    }

    public void setClickable(boolean value) {
        clickable = value;
    }

    public boolean isClickable() {
        return clickable;
    }

    public ViewParent getParent() {
        return parent;
    }

    protected void setParent(ViewParent value) {
        parent = value;
    }

    public int indexInParent() {
        return parent instanceof ViewGroup ? ((ViewGroup) parent).indexOfChild(this) : -1;
    }

    /** Depth-first search of the stub tree by resource id, like the platform's. */
    public View findViewById(int searchId) {
        return id == searchId ? this : null;
    }

    /** Depth-first search of the stub tree by tag. */
    public View findViewWithTag(Object searchTag) {
        return searchTag != null && (searchTag.equals(tag) || searchTag == tag) ? this : null;
    }

    public ViewTreeObserver getViewTreeObserver() {
        return ViewTreeObserver.of(this);
    }

    public boolean post(Runnable action) {
        android.os.Scheduler.post(action, 0L);
        return true;
    }

    public boolean postDelayed(Runnable action, long delayMillis) {
        android.os.Scheduler.post(action, delayMillis);
        return true;
    }

    public void removeCallbacks(Runnable action) {
    }

    public void addOnLayoutChangeListener(OnLayoutChangeListener listener) {
    }

    public void removeOnLayoutChangeListener(OnLayoutChangeListener listener) {
    }

    public void invalidate() {
    }

    public void requestLayout() {
    }

    public interface OnClickListener {
        void onClick(View view);
    }

    public interface OnTouchListener {
        boolean onTouch(View view, android.view.MotionEvent event);
    }

    public interface OnLayoutChangeListener {
        void onLayoutChange(View view, int left, int top, int right, int bottom,
                            int oldLeft, int oldTop, int oldRight, int oldBottom);
    }
    public void setContentDescription(CharSequence description) {}
    public void setEnabled(boolean enabled) {}
}
