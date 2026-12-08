// compile-only seam stub, generated from smali
package androidx.core.content;
public class FileProvider extends android.content.ContentProvider {
    private static java.lang.String[] h;
    private static java.io.File i;
    private static java.util.HashMap j;
    private java.lang.Object d;
    private java.lang.String e;
    private androidx.core.content.FileProvider.b f;
    private int g;
    public FileProvider() { super(); }
    protected FileProvider(int p0) { super(); }
    static java.lang.String a(java.lang.String p0) { throw new RuntimeException("seam stub"); }
    private static java.io.File b(java.io.File p0, java.lang.String... p1) { throw new RuntimeException("seam stub"); }
    private static java.lang.Object[] c(java.lang.Object[] p0, int p1) { throw new RuntimeException("seam stub"); }
    private static java.lang.String[] d(java.lang.String[] p0, int p1) { throw new RuntimeException("seam stub"); }
    static android.content.res.XmlResourceParser e(android.content.Context p0, java.lang.String p1, android.content.pm.ProviderInfo p2, int p3) { throw new RuntimeException("seam stub"); }
    private androidx.core.content.FileProvider.b f() { throw new RuntimeException("seam stub"); }
    private static androidx.core.content.FileProvider.b g(android.content.Context p0, java.lang.String p1, int p2) { throw new RuntimeException("seam stub"); }
    public static android.net.Uri h(android.content.Context p0, java.lang.String p1, java.io.File p2) { throw new RuntimeException("seam stub"); }
    private static int i(java.lang.String p0) { throw new RuntimeException("seam stub"); }
    private static androidx.core.content.FileProvider.b j(android.content.Context p0, java.lang.String p1, int p2) { throw new RuntimeException("seam stub"); }
    private static java.lang.String k(java.lang.String p0) { throw new RuntimeException("seam stub"); }
    public void attachInfo(android.content.Context p0, android.content.pm.ProviderInfo p1) { throw new RuntimeException("seam stub"); }
    public int delete(android.net.Uri p0, java.lang.String p1, java.lang.String[] p2) { throw new RuntimeException("seam stub"); }
    public java.lang.String getType(android.net.Uri p0) { throw new RuntimeException("seam stub"); }
    public java.lang.String getTypeAnonymous(android.net.Uri p0) { throw new RuntimeException("seam stub"); }
    public android.net.Uri insert(android.net.Uri p0, android.content.ContentValues p1) { throw new RuntimeException("seam stub"); }
    public boolean onCreate() { throw new RuntimeException("seam stub"); }
    public android.os.ParcelFileDescriptor openFile(android.net.Uri p0, java.lang.String p1) { throw new RuntimeException("seam stub"); }
    public android.database.Cursor query(android.net.Uri p0, java.lang.String[] p1, java.lang.String p2, java.lang.String[] p3, java.lang.String p4) { throw new RuntimeException("seam stub"); }
    public int update(android.net.Uri p0, android.content.ContentValues p1, java.lang.String p2, java.lang.String[] p3) { throw new RuntimeException("seam stub"); }
    static abstract class a {
        static java.io.File[] a(android.content.Context p0) { throw new RuntimeException("seam stub"); }
    }
    static interface b {
        public java.io.File a(android.net.Uri p0);
        public android.net.Uri b(java.io.File p0);
    }
    static class c implements androidx.core.content.FileProvider.b {
        private java.lang.String a;
        private java.util.HashMap b;
        c(java.lang.String p0) { super(); }
        private boolean d(java.lang.String p0, java.lang.String p1) { throw new RuntimeException("seam stub"); }
        public java.io.File a(android.net.Uri p0) { throw new RuntimeException("seam stub"); }
        public android.net.Uri b(java.io.File p0) { throw new RuntimeException("seam stub"); }
        void c(java.lang.String p0, java.io.File p1) { throw new RuntimeException("seam stub"); }
    }
}
