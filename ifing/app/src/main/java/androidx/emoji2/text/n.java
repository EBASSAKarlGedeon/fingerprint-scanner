package androidx.emoji2.text;

import android.graphics.Typeface;
import android.util.SparseArray;
import java.nio.ByteBuffer;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class n {
    private final Q.b a;
    private final char[] b;
    private final a c = new a(1024);
    private final Typeface d;

    static class a {
        private final SparseArray a;
        private p b;

        private a() {
            this(1);
        }

        a a(int i) {
            SparseArray sparseArray = this.a;
            if (sparseArray == null) {
                return null;
            }
            return (a) sparseArray.get(i);
        }

        final p b() {
            return this.b;
        }

        void c(p pVar, int i, int i2) {
            a aVarA = a(pVar.b(i));
            if (aVarA == null) {
                aVarA = new a();
                this.a.put(pVar.b(i), aVarA);
            }
            if (i2 > i) {
                aVarA.c(pVar, i + 1, i2);
            } else {
                aVarA.b = pVar;
            }
        }

        a(int i) {
            this.a = new SparseArray(i);
        }
    }

    private n(Typeface typeface, Q.b bVar) {
        this.d = typeface;
        this.a = bVar;
        this.b = new char[bVar.k() * 2];
        a(bVar);
    }

    private void a(Q.b bVar) {
        int iK = bVar.k();
        for (int i = 0; i < iK; i++) {
            p pVar = new p(this, i);
            Character.toChars(pVar.f(), this.b, i * 2);
            h(pVar);
        }
    }

    public static n b(Typeface typeface, ByteBuffer byteBuffer) throws java.io.IOException {
        try {
            androidx.core.os.q.a("EmojiCompat.MetadataRepo.create");
            return new n(typeface, m.b(byteBuffer));
        } finally {
            androidx.core.os.q.b();
        }
    }

    public char[] c() {
        return this.b;
    }

    public Q.b d() {
        return this.a;
    }

    int e() {
        return this.a.l();
    }

    a f() {
        return this.c;
    }

    Typeface g() {
        return this.d;
    }

    void h(p pVar) {
        F.h.h(pVar, "emoji metadata cannot be null");
        F.h.b(pVar.c() > 0, "invalid metadata codepoint length");
        this.c.c(pVar, 0, pVar.c() - 1);
    }
}
