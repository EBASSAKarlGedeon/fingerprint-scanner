// compile-only seam stub, generated from smali
package androidx.lifecycle;
public abstract class LiveData {
    static java.lang.Object k;
    java.lang.Object a;
    private Object b;
    int c;
    private boolean d;
    private java.lang.Object e;
    java.lang.Object f;
    private int g;
    private boolean h;
    private boolean i;
    private java.lang.Runnable j;
    public LiveData() { super(); }
    static void a(java.lang.String p0) { throw new RuntimeException("seam stub"); }
    private void c(androidx.lifecycle.LiveData.c p0) { throw new RuntimeException("seam stub"); }
    void b(int p0) { throw new RuntimeException("seam stub"); }
    void d(androidx.lifecycle.LiveData.c p0) { throw new RuntimeException("seam stub"); }
    public void e(androidx.lifecycle.r p0) { throw new RuntimeException("seam stub"); }
    protected void f() { throw new RuntimeException("seam stub"); }
    protected void g() { throw new RuntimeException("seam stub"); }
    protected void h(java.lang.Object p0) { throw new RuntimeException("seam stub"); }
    public void i(androidx.lifecycle.r p0) { throw new RuntimeException("seam stub"); }
    protected void j(java.lang.Object p0) { throw new RuntimeException("seam stub"); }
    class LifecycleBoundObserver extends androidx.lifecycle.LiveData.c implements androidx.lifecycle.j {
        androidx.lifecycle.l i;
        androidx.lifecycle.LiveData j;
        public void d(androidx.lifecycle.l p0, androidx.lifecycle.g.a p1) { throw new RuntimeException("seam stub"); }
        void i() { throw new RuntimeException("seam stub"); }
        boolean j() { throw new RuntimeException("seam stub"); }
    }
    class b extends androidx.lifecycle.LiveData.c {
        androidx.lifecycle.LiveData i;
        b(androidx.lifecycle.r p0) { super((androidx.lifecycle.LiveData) null, (androidx.lifecycle.r) null); }
        boolean j() { throw new RuntimeException("seam stub"); }
    }
    abstract class c {
        androidx.lifecycle.r e;
        boolean f;
        int g;
        androidx.lifecycle.LiveData h;
        c(androidx.lifecycle.r p0) { super(); }
        void e(boolean p0) { throw new RuntimeException("seam stub"); }
        void i() { throw new RuntimeException("seam stub"); }
        abstract boolean j();
    }
}
