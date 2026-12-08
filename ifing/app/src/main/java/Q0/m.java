package Q0;

import org.json.JSONException;
import org.json.JSONObject;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class m extends b {
    private final u e;

    public m(int i, String str, String str2, b bVar, u uVar) {
        super(i, str, str2, bVar);
        this.e = uVar;
    }

    @Override // Q0.b
    public final JSONObject e() throws JSONException {
        JSONObject jSONObjectE = super.e();
        u uVarF = f();
        if (uVarF == null) {
            jSONObjectE.put("Response Info", "null");
            return jSONObjectE;
        }
        jSONObjectE.put("Response Info", uVarF.d());
        return jSONObjectE;
    }

    public u f() {
        return this.e;
    }

    @Override // Q0.b
    public String toString() {
        try {
            return e().toString(2);
        } catch (JSONException unused) {
            return "Error forming toString output.";
        }
    }
}
