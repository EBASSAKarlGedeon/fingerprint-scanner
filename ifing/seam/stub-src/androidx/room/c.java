// compile-only seam stub, generated from smali
package androidx.room;
public interface c extends android.os.IInterface {
    public int D3(androidx.room.b p0, java.lang.String p1);
    public void N4(int p0, java.lang.String[] p1);
    public void o5(androidx.room.b p0, int p1);
    public static abstract class a extends android.os.Binder implements androidx.room.c {
        public a() { super(); }
        public static androidx.room.c a(android.os.IBinder p0) { throw new RuntimeException("seam stub"); }
        public android.os.IBinder asBinder() { throw new RuntimeException("seam stub"); }
        public boolean onTransact(int p0, android.os.Parcel p1, android.os.Parcel p2, int p3) { throw new RuntimeException("seam stub"); }
    }
}
