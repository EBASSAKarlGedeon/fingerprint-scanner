package Q0;

import Y0.i1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class g {
    protected final i1 a;

    protected g(Q0.a aVar) {
        this.a = new i1(aVar.a);
    }

    public final i1 a() {
        return this.a;
    }

    public static class a extends Q0.a {
        public g k() {
            return new g(this);
        }

        @Override // Q0.a
        /* JADX INFO: renamed from: l, reason: merged with bridge method [inline-methods] */
        public a d() {
            return this;
        }
    }
}
