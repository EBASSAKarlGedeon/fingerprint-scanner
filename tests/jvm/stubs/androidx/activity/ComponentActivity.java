package androidx.activity;

import java.util.ArrayList;
import java.util.List;

/**
 * The AndroidX base the seam camera actually extends, distilled to what the flow uses: the
 * back-press dispatcher, which runs the most recently added callback first.
 */
public class ComponentActivity extends android.app.Activity {

    private final OnBackPressedDispatcher dispatcher = new OnBackPressedDispatcher();

    /** The dispatcher, under the name the seam's own bytecode calls it. */
    public OnBackPressedDispatcher c() {
        return dispatcher;
    }

    @Override
    public void onBackPressed() {
        dispatcher.onBackPressed();
    }

    /** Where the flow registers its leave guard. */
    public static class OnBackPressedDispatcher {

        private final List<m> callbacks = new ArrayList<>();

        public void b(ComponentActivity owner, m callback) {
            callbacks.add(0, callback);
        }

        public void onBackPressed() {
            for (m callback : new ArrayList<>(callbacks)) {
                callback.b();
                if (callback.consumed) {
                    return;
                }
            }
        }

        public int callbackCountForTest() {
            return callbacks.size();
        }

        public m lastCallbackForTest() {
            return callbacks.isEmpty() ? null : callbacks.get(0);
        }
    }
}
