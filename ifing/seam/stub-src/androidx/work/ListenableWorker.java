// compile-only seam stub, generated from smali
package androidx.work;
public abstract class ListenableWorker {
    private android.content.Context d;
    private androidx.work.WorkerParameters e;
    private boolean f;
    private boolean g;
    private boolean h;
    public ListenableWorker(android.content.Context p0, androidx.work.WorkerParameters p1) { super(); }
    public android.content.Context getApplicationContext() { throw new RuntimeException("seam stub"); }
    public java.util.concurrent.Executor getBackgroundExecutor() { throw new RuntimeException("seam stub"); }
    public Z1.a getForegroundInfoAsync() { throw new RuntimeException("seam stub"); }
    public java.util.UUID getId() { throw new RuntimeException("seam stub"); }
    public androidx.work.b getInputData() { throw new RuntimeException("seam stub"); }
    public android.net.Network getNetwork() { throw new RuntimeException("seam stub"); }
    public int getRunAttemptCount() { throw new RuntimeException("seam stub"); }
    public java.util.Set getTags() { throw new RuntimeException("seam stub"); }
    public A0.a getTaskExecutor() { throw new RuntimeException("seam stub"); }
    public java.util.List getTriggeredContentAuthorities() { throw new RuntimeException("seam stub"); }
    public java.util.List getTriggeredContentUris() { throw new RuntimeException("seam stub"); }
    public q0.v getWorkerFactory() { throw new RuntimeException("seam stub"); }
    public boolean isRunInForeground() { throw new RuntimeException("seam stub"); }
    public boolean isStopped() { throw new RuntimeException("seam stub"); }
    public boolean isUsed() { throw new RuntimeException("seam stub"); }
    public void onStopped() { throw new RuntimeException("seam stub"); }
    public Z1.a setForegroundAsync(q0.e p0) { throw new RuntimeException("seam stub"); }
    public Z1.a setProgressAsync(androidx.work.b p0) { throw new RuntimeException("seam stub"); }
    public void setRunInForeground(boolean p0) { throw new RuntimeException("seam stub"); }
    public void setUsed() { throw new RuntimeException("seam stub"); }
    public abstract Z1.a startWork();
    public void stop() { throw new RuntimeException("seam stub"); }
    public static abstract class a {
        a() { super(); }
        public static androidx.work.ListenableWorker.a a() { throw new RuntimeException("seam stub"); }
        public static androidx.work.ListenableWorker.a b() { throw new RuntimeException("seam stub"); }
        public static androidx.work.ListenableWorker.a c() { throw new RuntimeException("seam stub"); }
        public static androidx.work.ListenableWorker.a d(androidx.work.b p0) { throw new RuntimeException("seam stub"); }
        public static final class b extends androidx.work.ListenableWorker.a {
            public b() { super(); }
            public boolean equals(java.lang.Object p0) { throw new RuntimeException("seam stub"); }
            public int hashCode() { throw new RuntimeException("seam stub"); }
            public java.lang.String toString() { throw new RuntimeException("seam stub"); }
        }
        public static final class c extends androidx.work.ListenableWorker.a {
            private androidx.work.b a;
            public c() { super(); }
            public c(androidx.work.b p0) { super(); }
            public androidx.work.b e() { throw new RuntimeException("seam stub"); }
            public boolean equals(java.lang.Object p0) { throw new RuntimeException("seam stub"); }
            public int hashCode() { throw new RuntimeException("seam stub"); }
            public java.lang.String toString() { throw new RuntimeException("seam stub"); }
        }
    }
}
