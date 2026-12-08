package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class w {
    public final Object a;
    public final h b;
    public final w2.l c;
    public final Object d;
    public final Throwable e;

    public w(Object obj, h hVar, w2.l lVar, Object obj2, Throwable th) {
        this.a = obj;
        this.b = hVar;
        this.c = lVar;
        this.d = obj2;
        this.e = th;
    }

    public static /* synthetic */ w b(w wVar, Object obj, h hVar, w2.l lVar, Object obj2, Throwable th, int i, Object obj3) {
        if ((i & 1) != 0) {
            obj = wVar.a;
        }
        if ((i & 2) != 0) {
            hVar = wVar.b;
        }
        if ((i & 4) != 0) {
            lVar = wVar.c;
        }
        if ((i & 8) != 0) {
            obj2 = wVar.d;
        }
        if ((i & 16) != 0) {
            th = wVar.e;
        }
        Throwable th2 = th;
        w2.l lVar2 = lVar;
        return wVar.a(obj, hVar, lVar2, obj2, th2);
    }

    public final w a(Object obj, h hVar, w2.l lVar, Object obj2, Throwable th) {
        return new w(obj, hVar, lVar, obj2, th);
    }

    public final boolean c() {
        return this.e != null;
    }

    public final void d(k kVar, Throwable th) {
        h hVar = this.b;
        if (hVar != null) {
            kVar.n(hVar, th);
        }
        w2.l lVar = this.c;
        if (lVar != null) {
            kVar.p(lVar, th);
        }
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof w)) {
            return false;
        }
        w wVar = (w) obj;
        return x2.i.a(this.a, wVar.a) && x2.i.a(this.b, wVar.b) && x2.i.a(this.c, wVar.c) && x2.i.a(this.d, wVar.d) && x2.i.a(this.e, wVar.e);
    }

    public int hashCode() {
        Object obj = this.a;
        int iHashCode = (obj == null ? 0 : obj.hashCode()) * 31;
        h hVar = this.b;
        int iHashCode2 = (iHashCode + (hVar == null ? 0 : hVar.hashCode())) * 31;
        w2.l lVar = this.c;
        int iHashCode3 = (iHashCode2 + (lVar == null ? 0 : lVar.hashCode())) * 31;
        Object obj2 = this.d;
        int iHashCode4 = (iHashCode3 + (obj2 == null ? 0 : obj2.hashCode())) * 31;
        Throwable th = this.e;
        return iHashCode4 + (th != null ? th.hashCode() : 0);
    }

    public String toString() {
        return "CompletedContinuation(result=" + this.a + ", cancelHandler=" + this.b + ", onCancellation=" + this.c + ", idempotentResume=" + this.d + ", cancelCause=" + this.e + ')';
    }

    public /* synthetic */ w(Object obj, h hVar, w2.l lVar, Object obj2, Throwable th, int i, x2.e eVar) {
        this(obj, (i & 2) != 0 ? null : hVar, (i & 4) != 0 ? null : lVar, (i & 8) != 0 ? null : obj2, (i & 16) != 0 ? null : th);
    }
}
