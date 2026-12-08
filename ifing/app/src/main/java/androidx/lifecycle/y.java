package androidx.lifecycle;

import android.os.Bundle;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class y implements androidx.savedstate.a.c {
    private final androidx.savedstate.a a;
    private boolean b;
    private Bundle c;
    private final l2.e d;

    static final class a extends x2.j implements w2.a {
        final /* synthetic */ G f;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        a(G g) {
            super(0);
            this.f = g;
        }

        @Override // w2.a
        /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
        public final z a() {
            return x.b(this.f);
        }
    }

    public y(androidx.savedstate.a aVar, G g) {
        x2.i.e(aVar, "savedStateRegistry");
        x2.i.e(g, "viewModelStoreOwner");
        this.a = aVar;
        this.d = l2.f.a(new a(g));
    }

    private final z b() {
        return (z) this.d.getValue();
    }

    @Override // androidx.savedstate.a.c
    public Bundle a() {
        Bundle bundle = new Bundle();
        Bundle bundle2 = this.c;
        if (bundle2 != null) {
            bundle.putAll(bundle2);
        }
        Iterator it = b().e().entrySet().iterator();
        if (!it.hasNext()) {
            this.b = false;
            return bundle;
        }
        Map.Entry entry = (Map.Entry) it.next();
        android.support.v4.media.session.b.a(entry.getValue());
        throw null;
    }

    public final void c() {
        if (this.b) {
            return;
        }
        Bundle bundleB = this.a.b("androidx.lifecycle.internal.SavedStateHandlesProvider");
        Bundle bundle = new Bundle();
        Bundle bundle2 = this.c;
        if (bundle2 != null) {
            bundle.putAll(bundle2);
        }
        if (bundleB != null) {
            bundle.putAll(bundleB);
        }
        this.c = bundle;
        this.b = true;
        b();
    }
}
