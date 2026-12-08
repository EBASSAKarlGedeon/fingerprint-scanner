package d0;

import h0.e;
import java.util.Iterator;
import java.util.Map;
import java.util.TreeMap;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class c implements e, h0.d {
    static final TreeMap m = new TreeMap();
    private volatile String e;
    final long[] f;
    final double[] g;
    final String[] h;
    final byte[][] i;
    private final int[] j;
    final int k;
    int l;

    private c(int i) {
        this.k = i;
        int i2 = i + 1;
        this.j = new int[i2];
        this.f = new long[i2];
        this.g = new double[i2];
        this.h = new String[i2];
        this.i = new byte[i2][];
    }

    public static c g(String str, int i) {
        TreeMap treeMap = m;
        synchronized (treeMap) {
            try {
                Map.Entry entryCeilingEntry = treeMap.ceilingEntry(Integer.valueOf(i));
                if (entryCeilingEntry == null) {
                    c cVar = new c(i);
                    cVar.h(str, i);
                    return cVar;
                }
                treeMap.remove(entryCeilingEntry.getKey());
                c cVar2 = (c) entryCeilingEntry.getValue();
                cVar2.h(str, i);
                return cVar2;
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    private static void m() {
        TreeMap treeMap = m;
        if (treeMap.size() <= 15) {
            return;
        }
        int size = treeMap.size() - 10;
        Iterator it = treeMap.descendingKeySet().iterator();
        while (true) {
            int i = size - 1;
            if (size <= 0) {
                return;
            }
            it.next();
            it.remove();
            size = i;
        }
    }

    @Override // h0.d
    public void B(int i) {
        this.j[i] = 1;
    }

    @Override // h0.d
    public void C(int i, double d) {
        this.j[i] = 3;
        this.g[i] = d;
    }

    @Override // h0.d
    public void Q(int i, long j) {
        this.j[i] = 2;
        this.f[i] = j;
    }

    @Override // h0.d
    public void Y(int i, byte[] bArr) {
        this.j[i] = 5;
        this.i[i] = bArr;
    }

    @Override // h0.e
    public String a() {
        return this.e;
    }

    @Override // h0.e
    public void f(h0.d dVar) {
        for (int i = 1; i <= this.l; i++) {
            int i2 = this.j[i];
            if (i2 == 1) {
                dVar.B(i);
            } else if (i2 == 2) {
                dVar.Q(i, this.f[i]);
            } else if (i2 == 3) {
                dVar.C(i, this.g[i]);
            } else if (i2 == 4) {
                dVar.s(i, this.h[i]);
            } else if (i2 == 5) {
                dVar.Y(i, this.i[i]);
            }
        }
    }

    void h(String str, int i) {
        this.e = str;
        this.l = i;
    }

    public void n() {
        TreeMap treeMap = m;
        synchronized (treeMap) {
            treeMap.put(Integer.valueOf(this.k), this);
            m();
        }
    }

    @Override // h0.d
    public void s(int i, String str) {
        this.j[i] = 4;
        this.h[i] = str;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
    }
}
