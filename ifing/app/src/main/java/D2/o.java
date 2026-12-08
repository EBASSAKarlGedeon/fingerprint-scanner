package D2;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class o extends n {
    public static final boolean l(String str, int i, String str2, int i2, int i3, boolean z) {
        x2.i.e(str, "<this>");
        x2.i.e(str2, "other");
        return !z ? str.regionMatches(i, str2, i2, i3) : str.regionMatches(z, i, str2, i2, i3);
    }

    public static final String m(String str, String str2, String str3, boolean z) {
        x2.i.e(str, "<this>");
        x2.i.e(str2, "oldValue");
        x2.i.e(str3, "newValue");
        int i = 0;
        int iQ = p.q(str, str2, 0, z);
        if (iQ < 0) {
            return str;
        }
        int length = str2.length();
        int iA = A2.d.a(length, 1);
        int length2 = (str.length() - length) + str3.length();
        if (length2 < 0) {
            throw new OutOfMemoryError();
        }
        StringBuilder sb = new StringBuilder(length2);
        do {
            sb.append((CharSequence) str, i, iQ);
            sb.append(str3);
            i = iQ + length;
            if (iQ >= str.length()) {
                break;
            }
            iQ = p.q(str, str2, iQ + iA, z);
        } while (iQ > 0);
        sb.append((CharSequence) str, i, str.length());
        String string = sb.toString();
        x2.i.d(string, "toString(...)");
        return string;
    }

    public static /* synthetic */ String n(String str, String str2, String str3, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        return m(str, str2, str3, z);
    }
}
