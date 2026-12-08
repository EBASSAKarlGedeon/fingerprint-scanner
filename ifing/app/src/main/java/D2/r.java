package D2;

import java.util.NoSuchElementException;

/* JADX INFO: Access modifiers changed from: package-private */
/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class r extends q {
    public static final String J(String str, int i) {
        x2.i.e(str, "<this>");
        if (i >= 0) {
            String strSubstring = str.substring(A2.d.b(i, str.length()));
            x2.i.d(strSubstring, "substring(...)");
            return strSubstring;
        }
        throw new IllegalArgumentException(("Requested character count " + i + " is less than zero.").toString());
    }

    public static char K(CharSequence charSequence) {
        x2.i.e(charSequence, "<this>");
        if (charSequence.length() != 0) {
            return charSequence.charAt(p.o(charSequence));
        }
        throw new NoSuchElementException("Char sequence is empty.");
    }
}
