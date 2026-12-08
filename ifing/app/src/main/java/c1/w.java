package c1;

import org.json.JSONObject;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class w {
    private final y a;

    private w(y yVar) {
        this.a = yVar;
    }

    public static w b(JSONObject jSONObject) {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("ping_strategy");
        return new w(jSONObjectOptJSONObject == null ? new o(1, 0, 1.0d, false) : new o(jSONObjectOptJSONObject.optInt("max_attempts", 1), jSONObjectOptJSONObject.optInt("initial_backoff_ms", 0), jSONObjectOptJSONObject.optDouble("backoff_multiplier", 1.0d), jSONObjectOptJSONObject.optBoolean("buffer_after_max_attempts", false)));
    }

    public final y a() {
        return this.a;
    }
}
