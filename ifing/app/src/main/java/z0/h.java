package z0;

import android.content.Context;
import android.content.SharedPreferences;
import androidx.work.impl.WorkDatabase;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class h {
    private final WorkDatabase a;

    public h(WorkDatabase workDatabase) {
        this.a = workDatabase;
    }

    public static void b(Context context, h0.b bVar) {
        SharedPreferences sharedPreferences = context.getSharedPreferences("androidx.work.util.preferences", 0);
        if (sharedPreferences.contains("reschedule_needed") || sharedPreferences.contains("last_cancel_all_time_ms")) {
            long j = sharedPreferences.getLong("last_cancel_all_time_ms", 0L);
            long j2 = sharedPreferences.getBoolean("reschedule_needed", false) ? 1L : 0L;
            bVar.j();
            try {
                bVar.U("INSERT OR REPLACE INTO `Preference` (`key`, `long_value`) VALUES (@key, @long_value)", new Object[]{"last_cancel_all_time_ms", Long.valueOf(j)});
                bVar.U("INSERT OR REPLACE INTO `Preference` (`key`, `long_value`) VALUES (@key, @long_value)", new Object[]{"reschedule_needed", Long.valueOf(j2)});
                sharedPreferences.edit().clear().apply();
                bVar.T();
            } finally {
                bVar.i();
            }
        }
    }

    public boolean a() {
        Long lA = this.a.x().a("reschedule_needed");
        return lA != null && lA.longValue() == 1;
    }

    public void c(boolean z) {
        this.a.x().b(new y0.d("reschedule_needed", z));
    }
}
