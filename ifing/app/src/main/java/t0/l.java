package t0;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.os.Build;
import android.os.PersistableBundle;
import android.text.TextUtils;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemjob.SystemJobService;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import q0.s;
import y0.p;
import y0.q;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class l implements r0.e {
    private static final String h = q0.j.f("SystemJobScheduler");
    private final Context d;
    private final JobScheduler e;
    private final r0.j f;
    private final k g;

    public l(Context context, r0.j jVar) {
        this(context, jVar, (JobScheduler) context.getSystemService("jobscheduler"), new k(context));
    }

    public static void a(Context context) {
        List listG;
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        if (jobScheduler == null || (listG = g(context, jobScheduler)) == null || listG.isEmpty()) {
            return;
        }
        Iterator it = listG.iterator();
        while (it.hasNext()) {
            d(jobScheduler, ((JobInfo) it.next()).getId());
        }
    }

    private static void d(JobScheduler jobScheduler, int i) {
        try {
            jobScheduler.cancel(i);
        } catch (Throwable th) {
            q0.j.c().b(h, String.format(Locale.getDefault(), "Exception while trying to cancel job (%d)", Integer.valueOf(i)), th);
        }
    }

    private static List e(Context context, JobScheduler jobScheduler, String str) {
        List<JobInfo> listG = g(context, jobScheduler);
        if (listG == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList(2);
        for (JobInfo jobInfo : listG) {
            if (str.equals(h(jobInfo))) {
                arrayList.add(Integer.valueOf(jobInfo.getId()));
            }
        }
        return arrayList;
    }

    private static List g(Context context, JobScheduler jobScheduler) {
        List<JobInfo> allPendingJobs;
        try {
            allPendingJobs = jobScheduler.getAllPendingJobs();
        } catch (Throwable th) {
            q0.j.c().b(h, "getAllPendingJobs() is not reliable on this device.", th);
            allPendingJobs = null;
        }
        if (allPendingJobs == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList(allPendingJobs.size());
        ComponentName componentName = new ComponentName(context, (Class<?>) SystemJobService.class);
        for (JobInfo jobInfo : allPendingJobs) {
            if (componentName.equals(jobInfo.getService())) {
                arrayList.add(jobInfo);
            }
        }
        return arrayList;
    }

    private static String h(JobInfo jobInfo) {
        PersistableBundle extras = jobInfo.getExtras();
        if (extras == null) {
            return null;
        }
        try {
            if (extras.containsKey("EXTRA_WORK_SPEC_ID")) {
                return extras.getString("EXTRA_WORK_SPEC_ID");
            }
            return null;
        } catch (NullPointerException unused) {
            return null;
        }
    }

    public static boolean i(Context context, r0.j jVar) {
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        List<JobInfo> listG = g(context, jobScheduler);
        List listB = jVar.o().y().b();
        boolean z = false;
        HashSet hashSet = new HashSet(listG != null ? listG.size() : 0);
        if (listG != null && !listG.isEmpty()) {
            for (JobInfo jobInfo : listG) {
                String strH = h(jobInfo);
                if (TextUtils.isEmpty(strH)) {
                    d(jobScheduler, jobInfo.getId());
                } else {
                    hashSet.add(strH);
                }
            }
        }
        Iterator it = listB.iterator();
        while (it.hasNext()) {
            if (!hashSet.contains((String) it.next())) {
                q0.j.c().a(h, "Reconciling jobs", new Throwable[0]);
                z = true;
                break;
            }
        }
        if (!z) {
            return z;
        }
        WorkDatabase workDatabaseO = jVar.o();
        workDatabaseO.c();
        try {
            q qVarB = workDatabaseO.B();
            Iterator it2 = listB.iterator();
            while (it2.hasNext()) {
                qVarB.e((String) it2.next(), -1L);
            }
            workDatabaseO.r();
            return z;
        } finally {
            workDatabaseO.g();
        }
    }

    @Override // r0.e
    public void b(String str) {
        List listE = e(this.d, this.e, str);
        if (listE == null || listE.isEmpty()) {
            return;
        }
        Iterator it = listE.iterator();
        while (it.hasNext()) {
            d(this.e, ((Integer) it.next()).intValue());
        }
        this.f.o().y().d(str);
    }

    @Override // r0.e
    public void c(p... pVarArr) {
        List listE;
        WorkDatabase workDatabaseO = this.f.o();
        z0.f fVar = new z0.f(workDatabaseO);
        for (p pVar : pVarArr) {
            workDatabaseO.c();
            try {
                p pVarL = workDatabaseO.B().l(pVar.a);
                if (pVarL == null) {
                    q0.j.c().h(h, "Skipping scheduling " + pVar.a + " because it's no longer in the DB", new Throwable[0]);
                    workDatabaseO.r();
                } else if (pVarL.b != s.e) {
                    q0.j.c().h(h, "Skipping scheduling " + pVar.a + " because it is no longer enqueued", new Throwable[0]);
                    workDatabaseO.r();
                } else {
                    y0.g gVarC = workDatabaseO.y().c(pVar.a);
                    int iD = gVarC != null ? gVarC.b : fVar.d(this.f.i().i(), this.f.i().g());
                    if (gVarC == null) {
                        this.f.o().y().a(new y0.g(pVar.a, iD));
                    }
                    j(pVar, iD);
                    if (Build.VERSION.SDK_INT == 23 && (listE = e(this.d, this.e, pVar.a)) != null) {
                        int iIndexOf = listE.indexOf(Integer.valueOf(iD));
                        if (iIndexOf >= 0) {
                            listE.remove(iIndexOf);
                        }
                        j(pVar, !listE.isEmpty() ? ((Integer) listE.get(0)).intValue() : fVar.d(this.f.i().i(), this.f.i().g()));
                    }
                    workDatabaseO.r();
                }
                workDatabaseO.g();
            } catch (Throwable th) {
                workDatabaseO.g();
                throw th;
            }
        }
    }

    @Override // r0.e
    public boolean f() {
        return true;
    }

    public void j(p pVar, int i) {
        JobInfo jobInfoA = this.g.a(pVar, i);
        q0.j jVarC = q0.j.c();
        String str = h;
        jVarC.a(str, String.format("Scheduling work ID %s Job ID %s", pVar.a, Integer.valueOf(i)), new Throwable[0]);
        try {
            if (this.e.schedule(jobInfoA) == 0) {
                q0.j.c().h(str, String.format("Unable to schedule work ID %s", pVar.a), new Throwable[0]);
                if (pVar.q && pVar.r == q0.n.e) {
                    pVar.q = false;
                    q0.j.c().a(str, String.format("Scheduling a non-expedited job (work ID %s)", pVar.a), new Throwable[0]);
                    j(pVar, i);
                }
            }
        } catch (IllegalStateException e) {
            List listG = g(this.d, this.e);
            String str2 = String.format(Locale.getDefault(), "JobScheduler 100 job limit exceeded.  We count %d WorkManager jobs in JobScheduler; we have %d tracked jobs in our DB; our Configuration limit is %d.", Integer.valueOf(listG != null ? listG.size() : 0), Integer.valueOf(this.f.o().B().r().size()), Integer.valueOf(this.f.i().h()));
            q0.j.c().b(h, str2, new Throwable[0]);
            throw new IllegalStateException(str2, e);
        } catch (Throwable th) {
            q0.j.c().b(h, String.format("Unable to schedule %s", pVar), th);
        }
    }

    public l(Context context, r0.j jVar, JobScheduler jobScheduler, k kVar) {
        this.d = context;
        this.f = jVar;
        this.e = jobScheduler;
        this.g = kVar;
    }
}
