package Q0;

import Y0.a1;
import org.json.JSONException;
import org.json.JSONObject;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class b {
    private final int a;
    private final String b;
    private final String c;
    private final b d;

    public b(int i, String str, String str2, b bVar) {
        this.a = i;
        this.b = str;
        this.c = str2;
        this.d = bVar;
    }

    public int a() {
        return this.a;
    }

    public String b() {
        return this.c;
    }

    public String c() {
        return this.b;
    }

    public final a1 d() {
        a1 a1Var;
        b bVar = this.d;
        if (bVar == null) {
            a1Var = null;
        } else {
            a1Var = new a1(bVar.a, bVar.b, bVar.c, null, null);
        }
        return new a1(this.a, this.b, this.c, a1Var, null);
    }

    public JSONObject e() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("Code", this.a);
        jSONObject.put("Message", this.b);
        jSONObject.put("Domain", this.c);
        b bVar = this.d;
        if (bVar == null) {
            jSONObject.put("Cause", "null");
            return jSONObject;
        }
        jSONObject.put("Cause", bVar.e());
        return jSONObject;
    }

    public String toString() {
        try {
            return e().toString(2);
        } catch (JSONException unused) {
            return "Error forming toString output.";
        }
    }

    public b(int i, String str, String str2) {
        this(i, str, str2, null);
    }
}
