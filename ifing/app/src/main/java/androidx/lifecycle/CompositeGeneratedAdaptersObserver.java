package androidx.lifecycle;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class CompositeGeneratedAdaptersObserver implements j {
    private final e[] e;

    public CompositeGeneratedAdaptersObserver(e[] eVarArr) {
        x2.i.e(eVarArr, "generatedAdapters");
        this.e = eVarArr;
    }

    @Override // androidx.lifecycle.j
    public void d(l lVar, g.a aVar) {
        x2.i.e(lVar, "source");
        x2.i.e(aVar, "event");
        new p();
        e[] eVarArr = this.e;
        if (eVarArr.length > 0) {
            e eVar = eVarArr[0];
            throw null;
        }
        if (eVarArr.length <= 0) {
            return;
        }
        e eVar2 = eVarArr[0];
        throw null;
    }
}
