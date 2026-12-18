package android.app;

import android.content.Context;
import android.content.DialogInterface;
import android.view.View;
import android.view.Window;

/** Platform stub: activity lifecycle, results and the context a screen runs in. */
public class Activity extends Context implements DialogInterface {

    public static final int RESULT_CANCELED = 0;
    public static final int RESULT_OK = -1;
    public static final int RESULT_FIRST_USER = 1;

    /** The view {@code findViewById(android.R.id.content)} resolves to. */
    public View contentView;
    /** -1000 until the activity reports a result. */
    public int resultCode = -1000;
    public Object resultData;
    public boolean finishing;
    public boolean destroyed;
    public boolean windowFocus = true;
    public boolean backPressed;
    public int recreateCount;
    public int themeRes;
    public Object startedIntent;
    public int startedForResultRequestCode = Integer.MIN_VALUE;

    private final Window window = new Window(this);
    private final android.view.WindowManager windowManager = new android.view.WindowManager();

    public Window getWindow() {
        return window;
    }

    public android.view.WindowManager getWindowManager() {
        return windowManager;
    }

    public View findViewById(int id) {
        if (id == android.R.id.content) {
            return contentView;
        }
        View view = contentView;
        return view == null ? null : view.findViewById(id);
    }

    public View getContentView() {
        return contentView;
    }

    public void setContentView(View view) {
        // The window hosts the content, so overlays added to the decor sit above it.
        View decor = window.getDecorView();
        ((android.view.ViewGroup) decor).removeAllViews();
        ((android.view.ViewGroup) decor).addView(view);
        contentView = view;
    }

    public Object getIntent() {
        return null;
    }

    /** Lifecycle hooks the harness calls by hand, as the framework would. */
    protected void onCreate(android.os.Bundle savedInstanceState) {
    }

    public void setResult(int code) {
        this.resultCode = code;
        this.resultData = null;
    }

    public void setResult(int code, Object data) {
        this.resultCode = code;
        this.resultData = data;
    }

    public void overridePendingTransition(int enter, int exit) {
    }

    public void finish() {
        finishing = true;
    }

    public boolean isFinishing() {
        return finishing;
    }

    public boolean isDestroyed() {
        return destroyed;
    }

    public boolean hasWindowFocus() {
        return windowFocus;
    }

    public void onBackPressed() {
        backPressed = true;
    }

    public void recreate() {
        recreateCount++;
    }

    public void setTheme(int res) {
        themeRes = res;
    }

    public void startActivity(Object intent) {
        startedIntent = intent;
    }

    public void startActivityForResult(Object intent, int requestCode) {
        startedIntent = intent;
        startedForResultRequestCode = requestCode;
    }

    public void runOnUiThread(Runnable action) {
        action.run();
    }

    public String getLocalClassName() {
        return getClass().getSimpleName();
    }

    @Override
    public void dismiss() {
        finishing = true;
    }

    @Override
    public void cancel() {
        finishing = true;
    }
}
