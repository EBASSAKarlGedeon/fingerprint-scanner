package F;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class g extends f {
    private final Object c;

    public g(int i) {
        super(i);
        this.c = new Object();
    }

    @Override // F.f, F.e
    public boolean a(Object obj) {
        boolean zA;
        x2.i.e(obj, "instance");
        synchronized (this.c) {
            zA = super.a(obj);
        }
        return zA;
    }

    @Override // F.f, F.e
    public Object b() {
        Object objB;
        synchronized (this.c) {
            objB = super.b();
        }
        return objB;
    }
}
