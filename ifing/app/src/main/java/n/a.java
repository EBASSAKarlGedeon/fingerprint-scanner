package n;

import java.util.HashMap;
import java.util.Map;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class a extends b {
    private final HashMap i = new HashMap();

    public boolean contains(Object obj) {
        return this.i.containsKey(obj);
    }

    @Override // n.b
    protected b.c g(Object obj) {
        return (b.c) this.i.get(obj);
    }

    @Override // n.b
    public Object k(Object obj, Object obj2) {
        b.c cVarG = g(obj);
        if (cVarG != null) {
            return cVarG.f;
        }
        this.i.put(obj, j(obj, obj2));
        return null;
    }

    @Override // n.b
    public Object l(Object obj) {
        Object objL = super.l(obj);
        this.i.remove(obj);
        return objL;
    }

    public Map.Entry m(Object obj) {
        if (contains(obj)) {
            return ((b.c) this.i.get(obj)).h;
        }
        return null;
    }
}
