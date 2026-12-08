package m2;

import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class E extends D {
    public static Map d() {
        y yVar = y.e;
        x2.i.c(yVar, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        return yVar;
    }

    public static final Map e(Map map) {
        x2.i.e(map, "<this>");
        int size = map.size();
        if (size != 0) {
            return size != 1 ? map : D.c(map);
        }
        return d();
    }

    public static final void f(Map map, Iterable iterable) {
        x2.i.e(map, "<this>");
        x2.i.e(iterable, "pairs");
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            l2.j jVar = (l2.j) it.next();
            map.put(jVar.a(), jVar.b());
        }
    }

    public static Map g(Iterable iterable) {
        x2.i.e(iterable, "<this>");
        if (!(iterable instanceof Collection)) {
            return e(h(iterable, new LinkedHashMap()));
        }
        Collection collection = (Collection) iterable;
        int size = collection.size();
        if (size == 0) {
            return d();
        }
        if (size != 1) {
            return h(iterable, new LinkedHashMap(D.a(collection.size())));
        }
        return D.b((l2.j) (iterable instanceof List ? ((List) iterable).get(0) : collection.iterator().next()));
    }

    public static final Map h(Iterable iterable, Map map) {
        x2.i.e(iterable, "<this>");
        x2.i.e(map, "destination");
        f(map, iterable);
        return map;
    }
}
