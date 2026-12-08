package f2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class f {
    public String a;
    public String b;

    public f(String str, String str2) {
        this.a = str;
        this.b = str2 == null ? "010001" : str2;
    }

    public boolean a() {
        String str;
        String str2 = this.a;
        return str2 != null && str2.length() > 0 && (str = this.b) != null && str.length() > 0;
    }
}
