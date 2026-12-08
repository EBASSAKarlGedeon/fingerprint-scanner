package i1;

import com.google.android.gms.internal.ads.uu0;
import java.util.List;
import org.json.JSONObject;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final /* synthetic */ class n implements uu0 {
    static final /* synthetic */ n a = new n();

    private /* synthetic */ n() {
    }

    @Override // com.google.android.gms.internal.ads.uu0
    public final /* synthetic */ Object apply(Object obj) {
        List list = r.J;
        return ((JSONObject) obj).optString("nas");
    }
}
