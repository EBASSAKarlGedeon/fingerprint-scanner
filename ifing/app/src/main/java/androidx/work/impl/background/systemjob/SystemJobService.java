package androidx.work.impl.background.systemjob;

import android.app.Application;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.Build;
import android.os.PersistableBundle;
import android.text.TextUtils;
import androidx.work.WorkerParameters;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import q0.j;
import r0.b;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public class SystemJobService extends JobService implements b {
    private static final String f = j.f("SystemJobService");
    private r0.j d;
    private final Map e = new HashMap();

    private static String b(JobParameters jobParameters) {
        try {
            PersistableBundle extras = jobParameters.getExtras();
            if (extras == null || !extras.containsKey("EXTRA_WORK_SPEC_ID")) {
                return null;
            }
            return extras.getString("EXTRA_WORK_SPEC_ID");
        } catch (NullPointerException unused) {
            return null;
        }
    }

    @Override // r0.b
    public void a(String str, boolean z) {
        JobParameters jobParameters;
        j.c().a(f, String.format("%s executed on JobScheduler", str), new Throwable[0]);
        synchronized (this.e) {
            jobParameters = (JobParameters) this.e.remove(str);
        }
        if (jobParameters != null) {
            jobFinished(jobParameters, z);
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        try {
            r0.j jVarK = r0.j.k(getApplicationContext());
            this.d = jVarK;
            jVarK.m().d(this);
        } catch (IllegalStateException unused) {
            if (!Application.class.equals(getApplication().getClass())) {
                throw new IllegalStateException("WorkManager needs to be initialized via a ContentProvider#onCreate() or an Application#onCreate().");
            }
            j.c().h(f, "Could not find WorkManager instance; this may be because an auto-backup is in progress. Ignoring JobScheduler commands for now. Please make sure that you are initializing WorkManager if you have manually disabled WorkManagerInitializer.", new Throwable[0]);
        }
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        r0.j jVar = this.d;
        if (jVar != null) {
            jVar.m().i(this);
        }
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        WorkerParameters.a aVar;
        if (this.d == null) {
            j.c().a(f, "WorkManager is not initialized; requesting retry.", new Throwable[0]);
            jobFinished(jobParameters, true);
            return false;
        }
        String strB = b(jobParameters);
        if (TextUtils.isEmpty(strB)) {
            j.c().b(f, "WorkSpec id not found!", new Throwable[0]);
            return false;
        }
        synchronized (this.e) {
            try {
                if (this.e.containsKey(strB)) {
                    j.c().a(f, String.format("Job is already being executed by SystemJobService: %s", strB), new Throwable[0]);
                    return false;
                }
                j.c().a(f, String.format("onStartJob for %s", strB), new Throwable[0]);
                this.e.put(strB, jobParameters);
                int i = Build.VERSION.SDK_INT;
                if (i >= 24) {
                    aVar = new WorkerParameters.a();
                    if (jobParameters.getTriggeredContentUris() != null) {
                        aVar.b = Arrays.asList(jobParameters.getTriggeredContentUris());
                    }
                    if (jobParameters.getTriggeredContentAuthorities() != null) {
                        aVar.a = Arrays.asList(jobParameters.getTriggeredContentAuthorities());
                    }
                    if (i >= 28) {
                        aVar.c = jobParameters.getNetwork();
                    }
                } else {
                    aVar = null;
                }
                this.d.v(strB, aVar);
                return true;
            } catch (Throwable th) {
                throw th;
            }
        }
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        if (this.d == null) {
            j.c().a(f, "WorkManager is not initialized; requesting retry.", new Throwable[0]);
            return true;
        }
        String strB = b(jobParameters);
        if (TextUtils.isEmpty(strB)) {
            j.c().b(f, "WorkSpec id not found!", new Throwable[0]);
            return false;
        }
        j.c().a(f, String.format("onStopJob for %s", strB), new Throwable[0]);
        synchronized (this.e) {
            this.e.remove(strB);
        }
        this.d.x(strB);
        return !this.d.m().f(strB);
    }
}
