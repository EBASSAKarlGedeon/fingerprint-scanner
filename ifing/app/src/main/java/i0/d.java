package i0;

import android.database.sqlite.SQLiteProgram;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class d implements h0.d {
    private final SQLiteProgram e;

    d(SQLiteProgram sQLiteProgram) {
        this.e = sQLiteProgram;
    }

    @Override // h0.d
    public void B(int i) {
        this.e.bindNull(i);
    }

    @Override // h0.d
    public void C(int i, double d) {
        this.e.bindDouble(i, d);
    }

    @Override // h0.d
    public void Q(int i, long j) {
        this.e.bindLong(i, j);
    }

    @Override // h0.d
    public void Y(int i, byte[] bArr) {
        this.e.bindBlob(i, bArr);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        this.e.close();
    }

    @Override // h0.d
    public void s(int i, String str) {
        this.e.bindString(i, str);
    }
}
