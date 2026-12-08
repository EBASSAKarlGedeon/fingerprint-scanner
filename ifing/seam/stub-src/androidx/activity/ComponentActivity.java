// compile-only seam stub, generated from smali
package androidx.activity;
public abstract class ComponentActivity extends androidx.core.app.d implements androidx.lifecycle.l, androidx.lifecycle.G, androidx.lifecycle.f, g0.d, androidx.activity.p, androidx.activity.result.d, androidx.core.content.b, androidx.core.content.c, androidx.core.app.k, androidx.core.app.l, androidx.core.view.w, androidx.activity.l {
    Object f;
    private androidx.core.view.x g;
    private androidx.lifecycle.m h;
    g0.c i;
    private androidx.lifecycle.F j;
    private androidx.activity.OnBackPressedDispatcher k;
    private androidx.activity.ComponentActivity.f l;
    androidx.activity.k m;
    private int n;
    private java.util.concurrent.atomic.AtomicInteger o;
    private androidx.activity.result.ActivityResultRegistry p;
    private java.util.concurrent.CopyOnWriteArrayList q;
    private java.util.concurrent.CopyOnWriteArrayList r;
    private java.util.concurrent.CopyOnWriteArrayList s;
    private java.util.concurrent.CopyOnWriteArrayList t;
    private java.util.concurrent.CopyOnWriteArrayList u;
    private boolean v;
    private boolean w;
    public ComponentActivity() { super(); }
    private androidx.activity.ComponentActivity.f C() { throw new RuntimeException("seam stub"); }
    private void E() { throw new RuntimeException("seam stub"); }
    public static void w(androidx.activity.ComponentActivity p0, android.content.Context p1) { throw new RuntimeException("seam stub"); }
    public static android.os.Bundle x(androidx.activity.ComponentActivity p0) { throw new RuntimeException("seam stub"); }
    public static l2.q y(androidx.activity.ComponentActivity p0) { throw new RuntimeException("seam stub"); }
    static void z(androidx.activity.ComponentActivity p0) { throw new RuntimeException("seam stub"); }
    public void A(Object p0) { throw new RuntimeException("seam stub"); }
    public void B(F.a p0) { throw new RuntimeException("seam stub"); }
    void D() { throw new RuntimeException("seam stub"); }
    public void F() { throw new RuntimeException("seam stub"); }
    public java.lang.Object G() { throw new RuntimeException("seam stub"); }
    public androidx.activity.result.c H(Object p0, androidx.activity.result.b p1) { throw new RuntimeException("seam stub"); }
    public androidx.activity.result.c I(Object p0, androidx.activity.result.ActivityResultRegistry p1, androidx.activity.result.b p2) { throw new RuntimeException("seam stub"); }
    public void a(F.a p0) { throw new RuntimeException("seam stub"); }
    public void addContentView(android.view.View p0, android.view.ViewGroup.LayoutParams p1) { throw new RuntimeException("seam stub"); }
    public androidx.activity.OnBackPressedDispatcher c() { throw new RuntimeException("seam stub"); }
    public androidx.savedstate.a d() { throw new RuntimeException("seam stub"); }
    public void e(F.a p0) { throw new RuntimeException("seam stub"); }
    public void f(androidx.core.view.z p0) { throw new RuntimeException("seam stub"); }
    public void g(F.a p0) { throw new RuntimeException("seam stub"); }
    public W.a j() { throw new RuntimeException("seam stub"); }
    public void k(androidx.core.view.z p0) { throw new RuntimeException("seam stub"); }
    public androidx.activity.result.ActivityResultRegistry m() { throw new RuntimeException("seam stub"); }
    public void n(F.a p0) { throw new RuntimeException("seam stub"); }
    public void o(F.a p0) { throw new RuntimeException("seam stub"); }
    protected void onActivityResult(int p0, int p1, android.content.Intent p2) { throw new RuntimeException("seam stub"); }
    public void onBackPressed() { throw new RuntimeException("seam stub"); }
    public void onConfigurationChanged(android.content.res.Configuration p0) { throw new RuntimeException("seam stub"); }
    protected void onCreate(android.os.Bundle p0) { throw new RuntimeException("seam stub"); }
    public boolean onCreatePanelMenu(int p0, android.view.Menu p1) { throw new RuntimeException("seam stub"); }
    public boolean onMenuItemSelected(int p0, android.view.MenuItem p1) { throw new RuntimeException("seam stub"); }
    public void onMultiWindowModeChanged(boolean p0) { throw new RuntimeException("seam stub"); }
    public void onMultiWindowModeChanged(boolean p0, android.content.res.Configuration p1) { throw new RuntimeException("seam stub"); }
    protected void onNewIntent(android.content.Intent p0) { throw new RuntimeException("seam stub"); }
    public void onPanelClosed(int p0, android.view.Menu p1) { throw new RuntimeException("seam stub"); }
    public void onPictureInPictureModeChanged(boolean p0) { throw new RuntimeException("seam stub"); }
    public void onPictureInPictureModeChanged(boolean p0, android.content.res.Configuration p1) { throw new RuntimeException("seam stub"); }
    public boolean onPreparePanel(int p0, android.view.View p1, android.view.Menu p2) { throw new RuntimeException("seam stub"); }
    public void onRequestPermissionsResult(int p0, java.lang.String[] p1, int[] p2) { throw new RuntimeException("seam stub"); }
    public java.lang.Object onRetainNonConfigurationInstance() { throw new RuntimeException("seam stub"); }
    protected void onSaveInstanceState(android.os.Bundle p0) { throw new RuntimeException("seam stub"); }
    public void onTrimMemory(int p0) { throw new RuntimeException("seam stub"); }
    public androidx.lifecycle.F p() { throw new RuntimeException("seam stub"); }
    public void q(F.a p0) { throw new RuntimeException("seam stub"); }
    public void r(F.a p0) { throw new RuntimeException("seam stub"); }
    public void reportFullyDrawn() { throw new RuntimeException("seam stub"); }
    public void s(F.a p0) { throw new RuntimeException("seam stub"); }
    public void setContentView(int p0) { throw new RuntimeException("seam stub"); }
    public void setContentView(android.view.View p0) { throw new RuntimeException("seam stub"); }
    public void setContentView(android.view.View p0, android.view.ViewGroup.LayoutParams p1) { throw new RuntimeException("seam stub"); }
    public void startActivityForResult(android.content.Intent p0, int p1) { throw new RuntimeException("seam stub"); }
    public void startActivityForResult(android.content.Intent p0, int p1, android.os.Bundle p2) { throw new RuntimeException("seam stub"); }
    public void startIntentSenderForResult(android.content.IntentSender p0, int p1, android.content.Intent p2, int p3, int p4, int p5) { throw new RuntimeException("seam stub"); }
    public void startIntentSenderForResult(android.content.IntentSender p0, int p1, android.content.Intent p2, int p3, int p4, int p5, android.os.Bundle p6) { throw new RuntimeException("seam stub"); }
    public androidx.lifecycle.g t() { throw new RuntimeException("seam stub"); }
    static abstract class c {
        static void a(android.view.View p0) { throw new RuntimeException("seam stub"); }
    }
    static abstract class d {
        static android.window.OnBackInvokedDispatcher a(android.app.Activity p0) { throw new RuntimeException("seam stub"); }
    }
    static final class e {
        java.lang.Object a;
        androidx.lifecycle.F b;
        e() { super(); }
    }
    static interface f extends java.util.concurrent.Executor {
        public void A(android.view.View p0);
    }
    class g implements androidx.activity.ComponentActivity.f, android.view.ViewTreeObserver.OnDrawListener, java.lang.Runnable {
        long e;
        java.lang.Runnable f;
        boolean g;
        androidx.activity.ComponentActivity h;
        g() { super(); }
        public static void b(androidx.activity.ComponentActivity.g p0) { throw new RuntimeException("seam stub"); }
        public void A(android.view.View p0) { throw new RuntimeException("seam stub"); }
        public void execute(java.lang.Runnable p0) { throw new RuntimeException("seam stub"); }
        public void onDraw() { throw new RuntimeException("seam stub"); }
        public void run() { throw new RuntimeException("seam stub"); }
    }
}
