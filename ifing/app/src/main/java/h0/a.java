package h0;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class a implements e {
    private final String e;
    private final Object[] f;

    public a(String str, Object[] objArr) {
        this.e = str;
        this.f = objArr;
    }

    private static void b(d dVar, int i, Object obj) {
        if (obj == null) {
            dVar.B(i);
            return;
        }
        if (obj instanceof byte[]) {
            dVar.Y(i, (byte[]) obj);
            return;
        }
        if (obj instanceof Float) {
            dVar.C(i, ((Float) obj).floatValue());
            return;
        }
        if (obj instanceof Double) {
            dVar.C(i, ((Double) obj).doubleValue());
            return;
        }
        if (obj instanceof Long) {
            dVar.Q(i, ((Long) obj).longValue());
            return;
        }
        if (obj instanceof Integer) {
            dVar.Q(i, ((Integer) obj).intValue());
            return;
        }
        if (obj instanceof Short) {
            dVar.Q(i, ((Short) obj).shortValue());
            return;
        }
        if (obj instanceof Byte) {
            dVar.Q(i, ((Byte) obj).byteValue());
            return;
        }
        if (obj instanceof String) {
            dVar.s(i, (String) obj);
            return;
        }
        if (obj instanceof Boolean) {
            dVar.Q(i, ((Boolean) obj).booleanValue() ? 1L : 0L);
            return;
        }
        throw new IllegalArgumentException("Cannot bind " + obj + " at index " + i + " Supported types: null, byte[], float, double, long, int, short, byte, string");
    }

    public static void c(d dVar, Object[] objArr) {
        if (objArr == null) {
            return;
        }
        int length = objArr.length;
        int i = 0;
        while (i < length) {
            Object obj = objArr[i];
            i++;
            b(dVar, i, obj);
        }
    }

    @Override // h0.e
    public String a() {
        return this.e;
    }

    @Override // h0.e
    public void f(d dVar) {
        c(dVar, this.f);
    }

    public a(String str) {
        this(str, null);
    }
}
