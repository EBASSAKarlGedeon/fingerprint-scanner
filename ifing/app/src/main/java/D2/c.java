package D2;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
final class c implements Iterator {
    private static final a j = new a(null);
    private final CharSequence e;
    private int f;
    private int g;
    private int h;
    private int i;

    private static final class a {
        public /* synthetic */ a(x2.e eVar) {
            this();
        }

        private a() {
        }
    }

    public c(CharSequence charSequence) {
        x2.i.e(charSequence, "string");
        this.e = charSequence;
    }

    @Override // java.util.Iterator
    /* JADX INFO: renamed from: b, reason: merged with bridge method [inline-methods] */
    public String next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.f = 0;
        int i = this.h;
        int i2 = this.g;
        this.g = this.i + i;
        return this.e.subSequence(i2, i).toString();
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        int i;
        int i2;
        int i3 = this.f;
        if (i3 != 0) {
            return i3 == 1;
        }
        if (this.i < 0) {
            this.f = 2;
            return false;
        }
        int length = this.e.length();
        int length2 = this.e.length();
        for (int i4 = this.g; i4 < length2; i4++) {
            char cCharAt = this.e.charAt(i4);
            if (cCharAt == '\n' || cCharAt == '\r') {
                i = (cCharAt == '\r' && (i2 = i4 + 1) < this.e.length() && this.e.charAt(i2) == '\n') ? 2 : 1;
                length = i4;
                this.f = 1;
                this.i = i;
                this.h = length;
                return true;
            }
        }
        i = -1;
        this.f = 1;
        this.i = i;
        this.h = length;
        return true;
    }

    @Override // java.util.Iterator
    public void remove() {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }
}
