package p0;

import java.util.HashSet;
import java.util.Set;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class o {
    private static final Set c = new HashSet();
    private final String a;
    private final String b;

    public static class a extends o {
        a(String str, String str2) {
            super(str, str2);
        }
    }

    public static class b extends o {
        b(String str, String str2) {
            super(str, str2);
        }
    }

    o(String str, String str2) {
        this.a = str;
        this.b = str2;
        c.add(this);
    }
}
