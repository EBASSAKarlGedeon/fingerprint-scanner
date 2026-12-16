package android.view;

import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.WeakHashMap;

/** Platform stub: stores pre-draw listeners so a test can fire a frame. */
public class ViewTreeObserver {

    private static final Map<View, ViewTreeObserver> INSTANCES = new WeakHashMap<>();

    private final List<OnPreDrawListener> preDraw = new ArrayList<>();

    static ViewTreeObserver of(View view) {
        return INSTANCES.computeIfAbsent(view, ignored -> new ViewTreeObserver());
    }

    public void addOnPreDrawListener(OnPreDrawListener listener) {
        preDraw.add(listener);
    }

    public void removeOnPreDrawListener(OnPreDrawListener listener) {
        preDraw.remove(listener);
    }

    public int preDrawListenerCountForTest() {
        return preDraw.size();
    }

    /** Fire a frame: every pre-draw listener runs, as before each draw. */
    public static void dispatchPreDrawForTest(View root) {
        for (OnPreDrawListener listener : new ArrayList<>(of(root).preDraw)) {
            listener.onPreDraw();
        }
    }

    /** The number of pre-draw listeners the app attached to {@code root}. */
    public static int preDrawListenersForTest(View root) {
        return of(root).preDraw.size();
    }

    public interface OnPreDrawListener {
        boolean onPreDraw();
    }
}
