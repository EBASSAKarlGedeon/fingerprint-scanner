package b1;

import java.util.ArrayList;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class G {
    private final List a = new ArrayList();
    private final List b = new ArrayList();
    private final List c = new ArrayList();

    public final G a(String str, double d, double d2) {
        List list;
        int i = 0;
        while (true) {
            list = this.a;
            if (i >= list.size()) {
                break;
            }
            double dDoubleValue = ((Double) this.c.get(i)).doubleValue();
            double dDoubleValue2 = ((Double) this.b.get(i)).doubleValue();
            if (d < dDoubleValue || (dDoubleValue == d && d2 < dDoubleValue2)) {
                break;
            }
            i++;
        }
        list.add(i, str);
        this.c.add(i, Double.valueOf(d));
        this.b.add(i, Double.valueOf(d2));
        return this;
    }

    public final H b() {
        return new H(this, null);
    }

    final /* synthetic */ List c() {
        return this.a;
    }

    final /* synthetic */ List d() {
        return this.b;
    }

    final /* synthetic */ List e() {
        return this.c;
    }
}
