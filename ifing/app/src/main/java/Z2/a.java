package Z2;

import V2.h;
import V2.k;
import W2.i;
import W2.p;
import W2.q;
import a3.H;
import a3.K;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public abstract class a extends e {
    private final p d;
    private final char[] e;
    private final T2.e f;

    a(p pVar, char[] cArr, T2.e eVar, e.b bVar) {
        super(bVar);
        this.d = pVar;
        this.e = cArr;
        this.f = eVar;
    }

    private void k(File file, k kVar, q qVar, h hVar, Y2.a aVar, byte[] bArr) throws IOException {
        kVar.u(qVar);
        if (file.exists() && !file.isDirectory()) {
            FileInputStream fileInputStream = new FileInputStream(file);
            while (true) {
                try {
                    int i = fileInputStream.read(bArr);
                    if (i == -1) {
                        break;
                    }
                    kVar.write(bArr, 0, i);
                    aVar.l(i);
                    j();
                } catch (Throwable th) {
                    try {
                        throw th;
                    } catch (Throwable th2) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable th3) {
                            th.addSuppressed(th3);
                        }
                        throw th2;
                    }
                }
            }
            fileInputStream.close();
        }
        q(kVar, hVar, file, false);
    }

    private boolean m(q qVar) {
        return q.a.e.equals(qVar.n()) || q.a.g.equals(qVar.n());
    }

    private void n(File file, k kVar, q qVar, h hVar) throws IOException {
        q qVar2 = new q(qVar);
        qVar2.A(v(qVar.k(), file.getName()));
        qVar2.w(false);
        qVar2.v(X2.d.f);
        kVar.u(qVar2);
        kVar.write(H.u(file).getBytes());
        q(kVar, hVar, file, true);
    }

    private q p(q qVar, File file, Y2.a aVar) {
        q qVar2 = new q(qVar);
        qVar2.B(K.c(file.lastModified()));
        if (file.isDirectory()) {
            qVar2.z(0L);
        } else {
            qVar2.z(file.length());
        }
        qVar2.C(false);
        qVar2.B(file.lastModified());
        if (!K.d(qVar.k())) {
            qVar2.A(H.l(file, qVar));
        }
        if (file.isDirectory()) {
            qVar2.v(X2.d.f);
            qVar2.x(X2.e.e);
            qVar2.w(false);
            return qVar2;
        }
        if (qVar2.o() && qVar2.f() == X2.e.f) {
            aVar.g(Y2.a.c.h);
            qVar2.y(a3.b.a(file, aVar));
            aVar.g(Y2.a.c.f);
        }
        if (file.length() == 0) {
            qVar2.v(X2.d.f);
        }
        return qVar2;
    }

    private void q(k kVar, h hVar, File file, boolean z) throws IOException {
        i iVarA = kVar.a();
        byte[] bArrG = H.g(file);
        if (!z) {
            bArrG[3] = a3.a.c(bArrG[3], 5);
        }
        iVarA.S(bArrG);
        w(iVarA, hVar);
    }

    private List u(List list, q qVar, Y2.a aVar, W2.k kVar) throws S2.a {
        ArrayList arrayList = new ArrayList(list);
        if (this.d.h().exists()) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                File file = (File) it.next();
                if (!K.d(file.getName())) {
                    arrayList.remove(file);
                }
                i iVarC = T2.d.c(this.d, H.l(file, qVar));
                if (iVarC != null) {
                    if (qVar.q()) {
                        aVar.g(Y2.a.c.g);
                        t(iVarC, aVar, kVar);
                        j();
                        aVar.g(Y2.a.c.f);
                    } else {
                        arrayList.remove(file);
                    }
                }
            }
        }
        return arrayList;
    }

    private String v(String str, String str2) {
        if (!str.contains("/")) {
            return str2;
        }
        return str.substring(0, str.lastIndexOf("/") + 1) + str2;
    }

    @Override // Z2.e
    protected Y2.a.c g() {
        return Y2.a.c.f;
    }

    void l(List list, Y2.a aVar, q qVar, W2.k kVar) throws IOException {
        H.b(list, qVar.n());
        byte[] bArr = new byte[kVar.a()];
        List<File> listU = u(list, qVar, aVar, kVar);
        h hVar = new h(this.d.h(), this.d.e());
        try {
            k kVarS = s(hVar, kVar);
            try {
                for (File file : listU) {
                    j();
                    q qVarP = p(qVar, file, aVar);
                    aVar.h(file.getAbsolutePath());
                    if (H.q(file) && m(qVarP)) {
                        n(file, kVarS, qVarP, hVar);
                        if (q.a.e.equals(qVarP.n())) {
                        }
                    }
                    Y2.a aVar2 = aVar;
                    k(file, kVarS, qVarP, hVar, aVar2, bArr);
                    aVar = aVar2;
                }
                if (kVarS != null) {
                    kVarS.close();
                }
                hVar.close();
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    if (kVarS == null) {
                        throw th2;
                    }
                    try {
                        kVarS.close();
                        throw th2;
                    } catch (Throwable th3) {
                        th.addSuppressed(th3);
                        throw th2;
                    }
                }
            }
        } catch (Throwable th4) {
            try {
                throw th4;
            } catch (Throwable th5) {
                try {
                    hVar.close();
                    throw th5;
                } catch (Throwable th6) {
                    th4.addSuppressed(th6);
                    throw th5;
                }
            }
        }
    }

    long o(List list, q qVar) throws S2.a {
        Iterator it = list.iterator();
        long length = 0;
        while (it.hasNext()) {
            File file = (File) it.next();
            if (file.exists()) {
                length += (qVar.o() && qVar.f() == X2.e.f) ? file.length() * 2 : file.length();
                i iVarC = T2.d.c(r(), H.l(file, qVar));
                if (iVarC != null) {
                    length += r().h().length() - iVarC.d();
                }
            }
        }
        return length;
    }

    protected p r() {
        return this.d;
    }

    k s(h hVar, W2.k kVar) throws IOException {
        if (this.d.h().exists()) {
            hVar.u(T2.d.e(this.d));
        }
        return new k(hVar, this.e, kVar, this.d);
    }

    void t(i iVar, Y2.a aVar, W2.k kVar) throws S2.a {
        new f(this.d, this.f, new e.b(null, false, aVar)).e(new f.a(Collections.singletonList(iVar.j()), kVar));
    }

    void w(i iVar, h hVar) throws IOException {
        this.f.k(iVar, r(), hVar);
    }

    void x(q qVar) throws S2.a {
        if (qVar == null) {
            throw new S2.a("cannot validate zip parameters");
        }
        if (qVar.d() != X2.d.f && qVar.d() != X2.d.g) {
            throw new S2.a("unsupported compression type");
        }
        if (!qVar.o()) {
            qVar.x(X2.e.e);
        } else {
            if (qVar.f() == X2.e.e) {
                throw new S2.a("Encryption method has to be set, when encrypt files flag is set");
            }
            char[] cArr = this.e;
            if (cArr == null || cArr.length <= 0) {
                throw new S2.a("input password is empty or null");
            }
        }
    }
}
