package E0;

import java.util.Set;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class p implements C0.g {
    private final Set a;
    private final o b;
    private final s c;

    p(Set set, o oVar, s sVar) {
        this.a = set;
        this.b = oVar;
        this.c = sVar;
    }

    @Override // C0.g
    public C0.f a(String str, Class cls, C0.b bVar, C0.e eVar) {
        if (this.a.contains(bVar)) {
            return new r(this.b, str, bVar, eVar, this.c);
        }
        throw new IllegalArgumentException(String.format("%s is not supported byt this factory. Supported encodings are: %s.", bVar, this.a));
    }
}
