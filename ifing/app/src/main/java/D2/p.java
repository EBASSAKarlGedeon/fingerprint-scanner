package D2;

import java.util.Iterator;
import java.util.List;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class p extends o {

    public static final class a implements C2.b {
        final /* synthetic */ CharSequence a;

        public a(CharSequence charSequence) {
            this.a = charSequence;
        }

        @Override // C2.b
        public Iterator iterator() {
            return new c(this.a);
        }
    }

    public static final C2.b A(CharSequence charSequence) {
        x2.i.e(charSequence, "<this>");
        return new a(charSequence);
    }

    public static final List B(CharSequence charSequence) {
        x2.i.e(charSequence, "<this>");
        return C2.c.c(A(charSequence));
    }

    public static final boolean C(CharSequence charSequence, int i, CharSequence charSequence2, int i2, int i3, boolean z) {
        x2.i.e(charSequence, "<this>");
        x2.i.e(charSequence2, "other");
        if (i2 < 0 || i < 0 || i > charSequence.length() - i3 || i2 > charSequence2.length() - i3) {
            return false;
        }
        for (int i4 = 0; i4 < i3; i4++) {
            if (!b.d(charSequence.charAt(i + i4), charSequence2.charAt(i2 + i4), z)) {
                return false;
            }
        }
        return true;
    }

    public static final String D(String str, char c, String str2) {
        x2.i.e(str, "<this>");
        x2.i.e(str2, "missingDelimiterValue");
        int iT = t(str, c, 0, false, 6, null);
        if (iT == -1) {
            return str2;
        }
        String strSubstring = str.substring(iT + 1, str.length());
        x2.i.d(strSubstring, "substring(...)");
        return strSubstring;
    }

    public static final String E(String str, String str2, String str3) {
        x2.i.e(str, "<this>");
        x2.i.e(str2, "delimiter");
        x2.i.e(str3, "missingDelimiterValue");
        int iU = u(str, str2, 0, false, 6, null);
        if (iU == -1) {
            return str3;
        }
        String strSubstring = str.substring(iU + str2.length(), str.length());
        x2.i.d(strSubstring, "substring(...)");
        return strSubstring;
    }

    public static /* synthetic */ String F(String str, char c, String str2, int i, Object obj) {
        if ((i & 2) != 0) {
            str2 = str;
        }
        return D(str, c, str2);
    }

    public static /* synthetic */ String G(String str, String str2, String str3, int i, Object obj) {
        if ((i & 2) != 0) {
            str3 = str;
        }
        return E(str, str2, str3);
    }

    public static final String H(String str, char c, String str2) {
        x2.i.e(str, "<this>");
        x2.i.e(str2, "missingDelimiterValue");
        int iY = y(str, c, 0, false, 6, null);
        if (iY == -1) {
            return str2;
        }
        String strSubstring = str.substring(iY + 1, str.length());
        x2.i.d(strSubstring, "substring(...)");
        return strSubstring;
    }

    public static /* synthetic */ String I(String str, char c, String str2, int i, Object obj) {
        if ((i & 2) != 0) {
            str2 = str;
        }
        return H(str, c, str2);
    }

    public static final int o(CharSequence charSequence) {
        x2.i.e(charSequence, "<this>");
        return charSequence.length() - 1;
    }

    public static final int p(CharSequence charSequence, char c, int i, boolean z) {
        x2.i.e(charSequence, "<this>");
        return (z || !(charSequence instanceof String)) ? v(charSequence, new char[]{c}, i, z) : ((String) charSequence).indexOf(c, i);
    }

    public static final int q(CharSequence charSequence, String str, int i, boolean z) {
        x2.i.e(charSequence, "<this>");
        x2.i.e(str, "string");
        return (z || !(charSequence instanceof String)) ? s(charSequence, str, i, charSequence.length(), z, false, 16, null) : ((String) charSequence).indexOf(str, i);
    }

    private static final int r(CharSequence charSequence, CharSequence charSequence2, int i, int i2, boolean z, boolean z2) {
        A2.a cVar = !z2 ? new A2.c(A2.d.a(i, 0), A2.d.b(i2, charSequence.length())) : A2.d.d(A2.d.b(i, o(charSequence)), A2.d.a(i2, 0));
        if ((charSequence instanceof String) && (charSequence2 instanceof String)) {
            int iF = cVar.f();
            int iG = cVar.g();
            int iH = cVar.h();
            if ((iH <= 0 || iF > iG) && (iH >= 0 || iG > iF)) {
                return -1;
            }
            int i3 = iF;
            while (true) {
                String str = (String) charSequence2;
                boolean z3 = z;
                if (o.l(str, 0, (String) charSequence, i3, str.length(), z3)) {
                    return i3;
                }
                if (i3 == iG) {
                    return -1;
                }
                i3 += iH;
                z = z3;
            }
        } else {
            boolean z4 = z;
            int iF2 = cVar.f();
            int iG2 = cVar.g();
            int iH2 = cVar.h();
            if ((iH2 <= 0 || iF2 > iG2) && (iH2 >= 0 || iG2 > iF2)) {
                return -1;
            }
            int i4 = iF2;
            while (true) {
                boolean z5 = z4;
                CharSequence charSequence3 = charSequence;
                CharSequence charSequence4 = charSequence2;
                z4 = z5;
                if (C(charSequence4, 0, charSequence3, i4, charSequence2.length(), z5)) {
                    return i4;
                }
                if (i4 == iG2) {
                    return -1;
                }
                i4 += iH2;
                charSequence2 = charSequence4;
                charSequence = charSequence3;
            }
        }
    }

    static /* synthetic */ int s(CharSequence charSequence, CharSequence charSequence2, int i, int i2, boolean z, boolean z2, int i3, Object obj) {
        if ((i3 & 16) != 0) {
            z2 = false;
        }
        return r(charSequence, charSequence2, i, i2, z, z2);
    }

    public static /* synthetic */ int t(CharSequence charSequence, char c, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = 0;
        }
        if ((i2 & 4) != 0) {
            z = false;
        }
        return p(charSequence, c, i, z);
    }

    public static /* synthetic */ int u(CharSequence charSequence, String str, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = 0;
        }
        if ((i2 & 4) != 0) {
            z = false;
        }
        return q(charSequence, str, i, z);
    }

    public static final int v(CharSequence charSequence, char[] cArr, int i, boolean z) {
        x2.i.e(charSequence, "<this>");
        x2.i.e(cArr, "chars");
        if (!z && cArr.length == 1 && (charSequence instanceof String)) {
            return ((String) charSequence).indexOf(m2.f.j(cArr), i);
        }
        int iA = A2.d.a(i, 0);
        int iO = o(charSequence);
        if (iA > iO) {
            return -1;
        }
        while (true) {
            char cCharAt = charSequence.charAt(iA);
            for (char c : cArr) {
                if (b.d(c, cCharAt, z)) {
                    return iA;
                }
            }
            if (iA == iO) {
                return -1;
            }
            iA++;
        }
    }

    public static final boolean w(CharSequence charSequence) {
        x2.i.e(charSequence, "<this>");
        for (int i = 0; i < charSequence.length(); i++) {
            if (!D2.a.c(charSequence.charAt(i))) {
                return false;
            }
        }
        return true;
    }

    public static final int x(CharSequence charSequence, char c, int i, boolean z) {
        x2.i.e(charSequence, "<this>");
        return (z || !(charSequence instanceof String)) ? z(charSequence, new char[]{c}, i, z) : ((String) charSequence).lastIndexOf(c, i);
    }

    public static /* synthetic */ int y(CharSequence charSequence, char c, int i, boolean z, int i2, Object obj) {
        if ((i2 & 2) != 0) {
            i = o(charSequence);
        }
        if ((i2 & 4) != 0) {
            z = false;
        }
        return x(charSequence, c, i, z);
    }

    public static final int z(CharSequence charSequence, char[] cArr, int i, boolean z) {
        x2.i.e(charSequence, "<this>");
        x2.i.e(cArr, "chars");
        if (!z && cArr.length == 1 && (charSequence instanceof String)) {
            return ((String) charSequence).lastIndexOf(m2.f.j(cArr), i);
        }
        for (int iB = A2.d.b(i, o(charSequence)); -1 < iB; iB--) {
            char cCharAt = charSequence.charAt(iB);
            for (char c : cArr) {
                if (b.d(c, cCharAt, z)) {
                    return iB;
                }
            }
        }
        return -1;
    }
}
