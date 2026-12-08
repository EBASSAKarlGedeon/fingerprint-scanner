package i0;

import android.database.sqlite.SQLiteStatement;
import h0.f;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
class e extends d implements f {
    private final SQLiteStatement f;

    e(SQLiteStatement sQLiteStatement) {
        super(sQLiteStatement);
        this.f = sQLiteStatement;
    }

    @Override // h0.f
    public long g0() {
        return this.f.executeInsert();
    }

    @Override // h0.f
    public int v() {
        return this.f.executeUpdateDelete();
    }
}
