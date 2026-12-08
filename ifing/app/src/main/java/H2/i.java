package H2;

import x2.p;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract /* synthetic */ class i {

    public static final class a implements c {
        final /* synthetic */ p e;

        public a(p pVar) {
            this.e = pVar;
        }

        @Override // H2.c
        public Object e(Object obj, n2.e eVar) {
            this.e.e = obj;
            throw new I2.a(this);
        }
    }

    static final class b extends p2.d {
        Object h;
        Object i;
        /* synthetic */ Object j;
        int k;

        b(n2.e eVar) {
            super(eVar);
        }

        @Override // p2.a
        public final Object p(Object obj) {
            this.j = obj;
            this.k |= Integer.MIN_VALUE;
            return d.d(null, this);
        }
    }

    /* JADX WARN: Code duplicated, block: B:7:0x0013  */
    public static final Object a(H2.b bVar, n2.e eVar) {
        b bVar2;
        p pVar;
        I2.a e;
        c cVar;
        if (eVar instanceof b) {
            bVar2 = (b) eVar;
            int i = bVar2.k;
            if ((i & Integer.MIN_VALUE) != 0) {
                bVar2.k = i - Integer.MIN_VALUE;
            } else {
                bVar2 = new b(eVar);
            }
        } else {
            bVar2 = new b(eVar);
        }
        Object obj = bVar2.j;
        Object objE = o2.b.e();
        int i2 = bVar2.k;
        if (i2 == 0) {
            l2.l.b(obj);
            p pVar2 = new p();
            c aVar = new a(pVar2);
            try {
                bVar2.h = pVar2;
                bVar2.i = aVar;
                bVar2.k = 1;
                if (bVar.a(aVar, bVar2) == objE) {
                    return objE;
                }
                pVar = pVar2;
            } catch (I2.a e2) {
                pVar = pVar2;
                e = e2;
                cVar = aVar;
                I2.f.a(e, cVar);
            }
        } else {
            if (i2 != 1) {
                throw new IllegalStateException("call to 'resume' before 'invoke' with coroutine");
            }
            cVar = (a) bVar2.i;
            pVar = (p) bVar2.h;
            try {
                l2.l.b(obj);
            } catch (I2.a e3) {
                e = e3;
                I2.f.a(e, cVar);
            }
        }
        return pVar.e;
    }
}
