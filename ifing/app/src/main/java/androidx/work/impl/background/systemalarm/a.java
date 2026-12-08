package androidx.work.impl.background.systemalarm;

import android.app.AlarmManager;
import android.app.PendingIntent;
import android.content.Context;
import androidx.work.impl.WorkDatabase;
import q0.j;
import y0.g;
import y0.h;
import z0.f;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
abstract class a {
    private static final String a = j.f("Alarms");

    public static void a(Context context, r0.j jVar, String str) {
        h hVarY = jVar.o().y();
        g gVarC = hVarY.c(str);
        if (gVarC != null) {
            b(context, str, gVarC.b);
            j.c().a(a, String.format("Removing SystemIdInfo for workSpecId (%s)", str), new Throwable[0]);
            hVarY.d(str);
        }
    }

    private static void b(Context context, String str, int i) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        PendingIntent service = PendingIntent.getService(context, i, b.c(context, str), 603979776);
        if (service == null || alarmManager == null) {
            return;
        }
        j.c().a(a, String.format("Cancelling existing alarm with (workSpecId, systemId) (%s, %s)", str, Integer.valueOf(i)), new Throwable[0]);
        alarmManager.cancel(service);
    }

    public static void c(Context context, r0.j jVar, String str, long j) {
        WorkDatabase workDatabaseO = jVar.o();
        h hVarY = workDatabaseO.y();
        g gVarC = hVarY.c(str);
        if (gVarC != null) {
            b(context, str, gVarC.b);
            d(context, str, gVarC.b, j);
        } else {
            int iB = new f(workDatabaseO).b();
            hVarY.a(new g(str, iB));
            d(context, str, iB, j);
        }
    }

    private static void d(Context context, String str, int i, long j) {
        AlarmManager alarmManager = (AlarmManager) context.getSystemService("alarm");
        PendingIntent service = PendingIntent.getService(context, i, b.c(context, str), 201326592);
        if (alarmManager != null) {
            alarmManager.setExact(0, j, service);
        }
    }
}
