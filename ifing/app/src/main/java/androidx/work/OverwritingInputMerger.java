package androidx.work;

import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import q0.h;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class OverwritingInputMerger extends h {
    @Override // q0.h
    public b b(List list) {
        b.a aVar = new b.a();
        HashMap map = new HashMap();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            map.putAll(((b) it.next()).h());
        }
        aVar.d(map);
        return aVar.a();
    }
}
