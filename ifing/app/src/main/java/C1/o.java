package C1;

import com.google.android.gms.common.api.Status;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class o extends e {
    final /* synthetic */ I1.j d;

    o(p pVar, I1.j jVar) {
        this.d = jVar;
    }

    @Override // C1.f
    public final void g3(Status status, o1.f fVar) {
        t1.o.a(status, fVar != null ? new o1.c(fVar.b(), fVar.a()) : null, this.d);
    }
}
