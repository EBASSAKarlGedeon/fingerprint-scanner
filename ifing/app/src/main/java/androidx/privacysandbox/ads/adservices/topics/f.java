package androidx.privacysandbox.ads.adservices.topics;

import android.content.Context;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class f {
    public static final a a = new a(null);

    public static final class a {
        public /* synthetic */ a(x2.e eVar) {
            this();
        }

        public final f a(Context context) {
            x2.i.e(context, "context");
            X.b bVar = X.b.a;
            if (bVar.a() >= 5) {
                return new n(context);
            }
            if (bVar.a() == 4) {
                return new i(context);
            }
            return null;
        }

        private a() {
        }
    }

    public abstract Object a(b bVar, n2.e eVar);
}
