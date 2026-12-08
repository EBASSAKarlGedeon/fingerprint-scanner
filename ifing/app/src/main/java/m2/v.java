package m2;

import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.NoSuchElementException;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class v extends u {
    public static boolean i(Iterable iterable, Object obj) {
        x2.i.e(iterable, "<this>");
        if (iterable instanceof Collection) {
            return ((Collection) iterable).contains(obj);
        }
        return j(iterable, obj) >= 0;
    }

    public static final int j(Iterable iterable, Object obj) {
        x2.i.e(iterable, "<this>");
        if (iterable instanceof List) {
            return ((List) iterable).indexOf(obj);
        }
        int i = 0;
        for (Object obj2 : iterable) {
            if (i < 0) {
                n.g();
            }
            if (x2.i.a(obj, obj2)) {
                return i;
            }
            i++;
        }
        return -1;
    }

    public static final Appendable k(Iterable iterable, Appendable appendable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, w2.l lVar) {
        try {
            x2.i.e(iterable, "<this>");
            x2.i.e(appendable, "buffer");
            x2.i.e(charSequence, "separator");
            x2.i.e(charSequence2, "prefix");
            x2.i.e(charSequence3, "postfix");
            x2.i.e(charSequence4, "truncated");
            appendable.append(charSequence2);
            int i2 = 0;
            for (Object obj : iterable) {
                i2++;
                if (i2 > 1) {
                    appendable.append(charSequence);
                }
                if (i >= 0 && i2 > i) {
                    break;
                }
                D2.d.a(appendable, obj, lVar);
            }
            if (i >= 0 && i2 > i) {
                appendable.append(charSequence4);
            }
            appendable.append(charSequence3);
            return appendable;
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    public static final String m(Iterable iterable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, w2.l lVar) {
        x2.i.e(iterable, "<this>");
        x2.i.e(charSequence, "separator");
        x2.i.e(charSequence2, "prefix");
        x2.i.e(charSequence3, "postfix");
        x2.i.e(charSequence4, "truncated");
        return ((StringBuilder) k(iterable, new StringBuilder(), charSequence, charSequence2, charSequence3, i, charSequence4, lVar)).toString();
    }

    public static /* synthetic */ String n(Iterable iterable, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, int i, CharSequence charSequence4, w2.l lVar, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            charSequence = ", ";
        }
        if ((i2 & 2) != 0) {
            charSequence2 = "";
        }
        if ((i2 & 4) != 0) {
            charSequence3 = "";
        }
        if ((i2 & 8) != 0) {
            i = -1;
        }
        if ((i2 & 16) != 0) {
            charSequence4 = "...";
        }
        if ((i2 & 32) != 0) {
            lVar = null;
        }
        CharSequence charSequence5 = charSequence4;
        w2.l lVar2 = lVar;
        return m(iterable, charSequence, charSequence2, charSequence3, i, charSequence5, lVar2);
    }

    public static Object o(List list) {
        x2.i.e(list, "<this>");
        if (list.isEmpty()) {
            throw new NoSuchElementException("List is empty.");
        }
        return list.get(n.d(list));
    }

    public static Object p(List list) {
        x2.i.e(list, "<this>");
        if (list.isEmpty()) {
            return null;
        }
        return list.get(list.size() - 1);
    }

    public static Comparable q(Iterable iterable) {
        x2.i.e(iterable, "<this>");
        Iterator it = iterable.iterator();
        if (!it.hasNext()) {
            return null;
        }
        Comparable comparable = (Comparable) it.next();
        while (it.hasNext()) {
            Comparable comparable2 = (Comparable) it.next();
            if (comparable.compareTo(comparable2) > 0) {
                comparable = comparable2;
            }
        }
        return comparable;
    }

    public static final Collection r(Iterable iterable, Collection collection) {
        x2.i.e(iterable, "<this>");
        x2.i.e(collection, "destination");
        Iterator it = iterable.iterator();
        while (it.hasNext()) {
            collection.add(it.next());
        }
        return collection;
    }

    public static List s(Iterable iterable) {
        x2.i.e(iterable, "<this>");
        if (!(iterable instanceof Collection)) {
            return n.f(t(iterable));
        }
        Collection collection = (Collection) iterable;
        int size = collection.size();
        if (size == 0) {
            return n.c();
        }
        if (size != 1) {
            return u(collection);
        }
        return m.a(iterable instanceof List ? ((List) iterable).get(0) : collection.iterator().next());
    }

    public static final List t(Iterable iterable) {
        x2.i.e(iterable, "<this>");
        return iterable instanceof Collection ? u((Collection) iterable) : (List) r(iterable, new ArrayList());
    }

    public static final List u(Collection collection) {
        x2.i.e(collection, "<this>");
        return new ArrayList(collection);
    }

    public static List v(Iterable iterable, Iterable iterable2) {
        x2.i.e(iterable, "<this>");
        x2.i.e(iterable2, "other");
        Iterator it = iterable.iterator();
        Iterator it2 = iterable2.iterator();
        ArrayList arrayList = new ArrayList(Math.min(o.h(iterable, 10), o.h(iterable2, 10)));
        while (it.hasNext() && it2.hasNext()) {
            arrayList.add(l2.n.a(it.next(), it2.next()));
        }
        return arrayList;
    }
}
