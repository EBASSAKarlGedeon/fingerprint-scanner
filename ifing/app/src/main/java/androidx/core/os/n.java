package androidx.core.os;

import android.os.LocaleList;
import java.util.Locale;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class n implements h {
    private final LocaleList a;

    n(Object obj) {
        this.a = m.a(obj);
    }

    @Override // androidx.core.os.h
    public Object a() {
        return this.a;
    }

    public boolean equals(Object obj) {
        return this.a.equals(((h) obj).a());
    }

    @Override // androidx.core.os.h
    public Locale get(int i) {
        return this.a.get(i);
    }

    public int hashCode() {
        return this.a.hashCode();
    }

    public String toString() {
        return this.a.toString();
    }
}
