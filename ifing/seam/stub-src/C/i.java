// compile-only seam stub, generated from smali
package C;
abstract class i {
    static java.util.concurrent.ThreadPoolExecutor a(java.lang.String p0, int p1, int p2) { throw new RuntimeException("seam stub"); }
    static void b(java.util.concurrent.Executor p0, java.util.concurrent.Callable p1, F.a p2) { throw new RuntimeException("seam stub"); }
    static java.lang.Object c(java.util.concurrent.ExecutorService p0, java.util.concurrent.Callable p1, int p2) { throw new RuntimeException("seam stub"); }
    static class a implements java.util.concurrent.ThreadFactory {
        private java.lang.String a;
        private int b;
        a(java.lang.String p0, int p1) { super(); }
        public java.lang.Thread newThread(java.lang.Runnable p0) { throw new RuntimeException("seam stub"); }
    }
    static class b implements java.lang.Runnable {
        private java.util.concurrent.Callable e;
        private F.a f;
        private android.os.Handler g;
        b(android.os.Handler p0, java.util.concurrent.Callable p1, F.a p2) { super(); }
        public void run() { throw new RuntimeException("seam stub"); }
    }
}
