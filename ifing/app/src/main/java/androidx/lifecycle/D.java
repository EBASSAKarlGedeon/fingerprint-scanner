package androidx.lifecycle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract /* synthetic */ class D {
    public static B a(C.b bVar, Class cls) {
        x2.i.e(cls, "modelClass");
        throw new UnsupportedOperationException("Factory.create(String) is unsupported.  This Factory requires `CreationExtras` to be passed into `create` method.");
    }

    public static B b(C.b bVar, Class cls, W.a aVar) {
        x2.i.e(cls, "modelClass");
        x2.i.e(aVar, "extras");
        return bVar.a(cls);
    }
}
