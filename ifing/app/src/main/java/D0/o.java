package D0;

import android.util.SparseArray;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class o {

    public static abstract class a {
        public abstract o a();

        public abstract a b(b bVar);

        public abstract a c(c cVar);
    }

    public enum b {
        f(0),
        g(1),
        h(2),
        i(3),
        j(4),
        k(5),
        l(6),
        m(7),
        n(8),
        o(9),
        p(10),
        q(11),
        r(12),
        s(13),
        t(14),
        u(15),
        v(16),
        w(17),
        x(18),
        y(19),
        z(100);

        private static final SparseArray A;
        private final int e;

        static {
            b bVar = f;
            b bVar2 = g;
            b bVar3 = h;
            b bVar4 = i;
            b bVar5 = j;
            b bVar6 = k;
            b bVar7 = l;
            b bVar8 = m;
            b bVar9 = n;
            b bVar10 = o;
            b bVar11 = p;
            b bVar12 = q;
            b bVar13 = r;
            b bVar14 = s;
            b bVar15 = t;
            b bVar16 = u;
            b bVar17 = v;
            b bVar18 = w;
            b bVar19 = x;
            b bVar20 = y;
            SparseArray sparseArray = new SparseArray();
            A = sparseArray;
            sparseArray.put(0, bVar);
            sparseArray.put(1, bVar2);
            sparseArray.put(2, bVar3);
            sparseArray.put(3, bVar4);
            sparseArray.put(4, bVar5);
            sparseArray.put(5, bVar6);
            sparseArray.put(6, bVar7);
            sparseArray.put(7, bVar8);
            sparseArray.put(8, bVar9);
            sparseArray.put(9, bVar10);
            sparseArray.put(10, bVar11);
            sparseArray.put(11, bVar12);
            sparseArray.put(12, bVar13);
            sparseArray.put(13, bVar14);
            sparseArray.put(14, bVar15);
            sparseArray.put(15, bVar16);
            sparseArray.put(16, bVar17);
            sparseArray.put(17, bVar18);
            sparseArray.put(18, bVar19);
            sparseArray.put(19, bVar20);
        }

        b(int i2) {
            this.e = i2;
        }

        public static b c(int i2) {
            return (b) A.get(i2);
        }

        public int d() {
            return this.e;
        }
    }

    public enum c {
        f(0),
        g(1),
        h(2),
        i(3),
        j(4),
        k(5),
        l(6),
        m(7),
        n(8),
        o(9),
        p(10),
        q(11),
        r(12),
        s(13),
        t(14),
        u(15),
        v(16),
        w(17),
        x(-1);

        private static final SparseArray y;
        private final int e;

        static {
            c cVar = f;
            c cVar2 = g;
            c cVar3 = h;
            c cVar4 = i;
            c cVar5 = j;
            c cVar6 = k;
            c cVar7 = l;
            c cVar8 = m;
            c cVar9 = n;
            c cVar10 = o;
            c cVar11 = p;
            c cVar12 = q;
            c cVar13 = r;
            c cVar14 = s;
            c cVar15 = t;
            c cVar16 = u;
            c cVar17 = v;
            c cVar18 = w;
            c cVar19 = x;
            SparseArray sparseArray = new SparseArray();
            y = sparseArray;
            sparseArray.put(0, cVar);
            sparseArray.put(1, cVar2);
            sparseArray.put(2, cVar3);
            sparseArray.put(3, cVar4);
            sparseArray.put(4, cVar5);
            sparseArray.put(5, cVar6);
            sparseArray.put(6, cVar7);
            sparseArray.put(7, cVar8);
            sparseArray.put(8, cVar9);
            sparseArray.put(9, cVar10);
            sparseArray.put(10, cVar11);
            sparseArray.put(11, cVar12);
            sparseArray.put(12, cVar13);
            sparseArray.put(13, cVar14);
            sparseArray.put(14, cVar15);
            sparseArray.put(15, cVar16);
            sparseArray.put(16, cVar17);
            sparseArray.put(17, cVar18);
            sparseArray.put(-1, cVar19);
        }

        c(int i2) {
            this.e = i2;
        }

        public static c c(int i2) {
            return (c) y.get(i2);
        }

        public int d() {
            return this.e;
        }
    }

    public static a a() {
        return new i.b();
    }

    public abstract b b();

    public abstract c c();
}
