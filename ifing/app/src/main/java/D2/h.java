package D2;

import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import m2.v;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class h extends e {
    private static final w2.l d(final String str) {
        return str.length() == 0 ? new w2.l() { // from class: D2.f
            @Override // w2.l
            public final Object j(Object obj) {
                return h.e((String) obj);
            }
        } : new w2.l() { // from class: D2.g
            @Override // w2.l
            public final Object j(Object obj) {
                return h.f(str, (String) obj);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static final String e(String str) {
        x2.i.e(str, "line");
        return str;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static final String f(String str, String str2) {
        x2.i.e(str2, "line");
        return str + str2;
    }

    /* JADX WARN: Code duplicated, block: B:11:0x0019  */
    /* JADX WARN: Code duplicated, block: B:13:0x001e A[RETURN] */
    private static final int g(String str) {
        int length = str.length();
        int i = 0;
        while (i < length) {
            if (!a.c(str.charAt(i))) {
                if (i == -1) {
                    return str.length();
                }
                return i;
            }
            i++;
        }
        i = -1;
        if (i == -1) {
            return str.length();
        }
        return i;
    }

    public static final String h(String str, String str2) {
        String str3;
        x2.i.e(str, "<this>");
        x2.i.e(str2, "newIndent");
        List listB = p.B(str);
        ArrayList arrayList = new ArrayList();
        for (Object obj : listB) {
            if (!p.w((String) obj)) {
                arrayList.add(obj);
            }
        }
        ArrayList arrayList2 = new ArrayList(m2.l.h(arrayList, 10));
        Iterator it = arrayList.iterator();
        while (it.hasNext()) {
            arrayList2.add(Integer.valueOf(g((String) it.next())));
        }
        Integer num = (Integer) m2.l.q(arrayList2);
        int i = 0;
        int iIntValue = num != null ? num.intValue() : 0;
        int length = str.length() + (str2.length() * listB.size());
        w2.l lVarD = d(str2);
        int iD = m2.l.d(listB);
        ArrayList arrayList3 = new ArrayList();
        for (Object obj2 : listB) {
            int i2 = i + 1;
            if (i < 0) {
                m2.l.g();
            }
            String str4 = (String) obj2;
            if ((i == 0 || i == iD) && p.w(str4)) {
                str4 = null;
            } else {
                String strJ = r.J(str4, iIntValue);
                if (strJ != null && (str3 = (String) lVarD.j(strJ)) != null) {
                    str4 = str3;
                }
            }
            if (str4 != null) {
                arrayList3.add(str4);
            }
            i = i2;
        }
        return ((StringBuilder) v.k(arrayList3, new StringBuilder(length), (124 & 2) != 0 ? ", " : "\n", (124 & 4) != 0 ? "" : null, (124 & 8) == 0 ? null : "", (124 & 16) != 0 ? -1 : 0, (124 & 32) != 0 ? "..." : null, (124 & 64) != 0 ? null : null)).toString();
    }

    public static String i(String str) {
        x2.i.e(str, "<this>");
        return h(str, "");
    }
}
