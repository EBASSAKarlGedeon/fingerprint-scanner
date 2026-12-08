package q0;

import androidx.work.OverwritingInputMerger;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class l extends u {
    l(a aVar) {
        super(aVar.b, aVar.c, aVar.d);
    }

    public static l d(Class cls) {
        return (l) new a(cls).b();
    }

    public static final class a extends u.a {
        public a(Class cls) {
            super(cls);
            this.c.d = OverwritingInputMerger.class.getName();
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        @Override // q0.u.a
        /* JADX INFO: renamed from: g, reason: merged with bridge method [inline-methods] */
        public l c() {
            if (this.a && this.c.j.h()) {
                throw new IllegalArgumentException("Cannot set backoff criteria on an idle mode job");
            }
            return new l(this);
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        @Override // q0.u.a
        /* JADX INFO: renamed from: h, reason: merged with bridge method [inline-methods] */
        public a d() {
            return this;
        }
    }
}
