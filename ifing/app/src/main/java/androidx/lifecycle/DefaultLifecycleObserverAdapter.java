package androidx.lifecycle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class DefaultLifecycleObserverAdapter implements j {
    private final c e;
    private final j f;

    public /* synthetic */ class a {
        public static final /* synthetic */ int[] a;

        static {
            int[] iArr = new int[g.a.values().length];
            try {
                iArr[g.a.ON_CREATE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[g.a.ON_START.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[g.a.ON_RESUME.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[g.a.ON_PAUSE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[g.a.ON_STOP.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[g.a.ON_DESTROY.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[g.a.ON_ANY.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            a = iArr;
        }
    }

    public DefaultLifecycleObserverAdapter(c cVar, j jVar) {
        x2.i.e(cVar, "defaultLifecycleObserver");
        this.e = cVar;
        this.f = jVar;
    }

    @Override // androidx.lifecycle.j
    public void d(l lVar, g.a aVar) {
        x2.i.e(lVar, "source");
        x2.i.e(aVar, "event");
        switch (a.a[aVar.ordinal()]) {
            case 1:
                this.e.c(lVar);
                break;
            case 2:
                this.e.g(lVar);
                break;
            case 3:
                this.e.a(lVar);
                break;
            case 4:
                this.e.f(lVar);
                break;
            case 5:
                this.e.h(lVar);
                break;
            case 6:
                this.e.b(lVar);
                break;
            case 7:
                throw new IllegalArgumentException("ON_ANY must not been send by anybody");
        }
        j jVar = this.f;
        if (jVar != null) {
            jVar.d(lVar, aVar);
        }
    }
}
