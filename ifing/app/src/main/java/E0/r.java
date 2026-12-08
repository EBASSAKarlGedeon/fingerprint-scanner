package E0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class r implements C0.f {
    private final o a;
    private final String b;
    private final C0.b c;
    private final C0.e d;
    private final s e;

    r(o oVar, String str, C0.b bVar, C0.e eVar, s sVar) {
        this.a = oVar;
        this.b = str;
        this.c = bVar;
        this.d = eVar;
        this.e = sVar;
    }

    public static /* synthetic */ void b(Exception exc) {
    }

    @Override // C0.f
    public void a(C0.c cVar) {
        c(cVar, new C0.h() { // from class: E0.q
            @Override // C0.h
            public final void a(Exception exc) {
                r.b(exc);
            }
        });
    }

    public void c(C0.c cVar, C0.h hVar) {
        this.e.a(n.a().e(this.a).c(cVar).f(this.b).d(this.d).b(this.c).a(), hVar);
    }
}
