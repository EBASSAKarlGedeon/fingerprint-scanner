// compile-only seam stub, generated from smali
package i0;
class b implements h0.c {
    private android.content.Context e;
    private java.lang.String f;
    private h0.c.a g;
    private boolean h;
    private java.lang.Object i;
    private i0.b.a j;
    private boolean k;
    b(android.content.Context p0, java.lang.String p1, h0.c.a p2, boolean p3) { super(); }
    private i0.b.a a() { throw new RuntimeException("seam stub"); }
    public void close() { throw new RuntimeException("seam stub"); }
    public h0.b e0() { throw new RuntimeException("seam stub"); }
    public java.lang.String getDatabaseName() { throw new RuntimeException("seam stub"); }
    public void setWriteAheadLoggingEnabled(boolean p0) { throw new RuntimeException("seam stub"); }
    static class a extends android.database.sqlite.SQLiteOpenHelper {
        i0.a[] e;
        h0.c.a f;
        private boolean g;
        a(android.content.Context p0, java.lang.String p1, i0.a[] p2, h0.c.a p3) { super((android.content.Context) null, (java.lang.String) null, (android.database.sqlite.SQLiteDatabase.CursorFactory) null, 0); }
        static i0.a f(i0.a[] p0, android.database.sqlite.SQLiteDatabase p1) { throw new RuntimeException("seam stub"); }
        i0.a a(android.database.sqlite.SQLiteDatabase p0) { throw new RuntimeException("seam stub"); }
        public void close() { throw new RuntimeException("seam stub"); }
        h0.b g() { throw new RuntimeException("seam stub"); }
        public void onConfigure(android.database.sqlite.SQLiteDatabase p0) { throw new RuntimeException("seam stub"); }
        public void onCreate(android.database.sqlite.SQLiteDatabase p0) { throw new RuntimeException("seam stub"); }
        public void onDowngrade(android.database.sqlite.SQLiteDatabase p0, int p1, int p2) { throw new RuntimeException("seam stub"); }
        public void onOpen(android.database.sqlite.SQLiteDatabase p0) { throw new RuntimeException("seam stub"); }
        public void onUpgrade(android.database.sqlite.SQLiteDatabase p0, int p1, int p2) { throw new RuntimeException("seam stub"); }
    }
}
