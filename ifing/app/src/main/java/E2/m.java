package E2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class m {
    public static final void a(j jVar, V v) {
        jVar.l(new W(v));
    }

    public static final k b(n2.e eVar) {
        if (!(eVar instanceof J2.j)) {
            return new k(eVar, 1);
        }
        k kVarN = ((J2.j) eVar).n();
        if (kVarN != null) {
            if (!kVarN.O()) {
                kVarN = null;
            }
            if (kVarN != null) {
                return kVarN;
            }
        }
        return new k(eVar, 2);
    }
}
