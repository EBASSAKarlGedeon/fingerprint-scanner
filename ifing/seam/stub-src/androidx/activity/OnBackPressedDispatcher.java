// compile-only seam stub, generated from smali
package androidx.activity;
public final class OnBackPressedDispatcher {
    private java.lang.Runnable a;
    private m2.e b;
    private w2.a c;
    private android.window.OnBackInvokedCallback d;
    private android.window.OnBackInvokedDispatcher e;
    private boolean f;
    public OnBackPressedDispatcher(java.lang.Runnable p0) { super(); }
    public static m2.e a(androidx.activity.OnBackPressedDispatcher p0) { throw new RuntimeException("seam stub"); }
    public void b(androidx.lifecycle.l p0, androidx.activity.m p1) { throw new RuntimeException("seam stub"); }
    public androidx.activity.a c(androidx.activity.m p0) { throw new RuntimeException("seam stub"); }
    public boolean d() { throw new RuntimeException("seam stub"); }
    public void e() { throw new RuntimeException("seam stub"); }
    public void f(android.window.OnBackInvokedDispatcher p0) { throw new RuntimeException("seam stub"); }
    public void g() { throw new RuntimeException("seam stub"); }
    final class LifecycleOnBackPressedCancellable implements androidx.lifecycle.j, androidx.activity.a {
        private androidx.lifecycle.g e;
        private androidx.activity.m f;
        private androidx.activity.a g;
        androidx.activity.OnBackPressedDispatcher h;
        public LifecycleOnBackPressedCancellable(androidx.lifecycle.g p0, androidx.activity.m p1) { super(); }
        public void cancel() { throw new RuntimeException("seam stub"); }
        public void d(androidx.lifecycle.l p0, androidx.lifecycle.g.a p1) { throw new RuntimeException("seam stub"); }
    }
    public static final class c {
        public static androidx.activity.OnBackPressedDispatcher.c a;
        private c() { super(); }
        public static void a(w2.a p0) { throw new RuntimeException("seam stub"); }
        private static void c(w2.a p0) { throw new RuntimeException("seam stub"); }
        public android.window.OnBackInvokedCallback b(w2.a p0) { throw new RuntimeException("seam stub"); }
        public void d(java.lang.Object p0, int p1, java.lang.Object p2) { throw new RuntimeException("seam stub"); }
        public void e(java.lang.Object p0, java.lang.Object p1) { throw new RuntimeException("seam stub"); }
    }
    final class d implements androidx.activity.a {
        private androidx.activity.m e;
        androidx.activity.OnBackPressedDispatcher f;
        public d(androidx.activity.m p0) { super(); }
        public void cancel() { throw new RuntimeException("seam stub"); }
    }
}
