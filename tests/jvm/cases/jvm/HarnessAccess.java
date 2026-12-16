package dactyl.test;

import android.view.View;

/** The touches a user makes, in one place so every scenario does them the same way. */
final class HarnessAccess {

    private HarnessAccess() {
    }

    /** Press and release a view, as a tap does. */
    static void tap(View view) {
        view.dispatchTouchEvent(android.view.MotionEvent.obtain(android.view.MotionEvent.ACTION_DOWN));
        view.dispatchTouchEvent(android.view.MotionEvent.obtain(android.view.MotionEvent.ACTION_UP));
    }

    /** Press the AUTO control. */
    static void tapAuto(Harness harness) {
        tap(harness.autoButton());
    }
}
