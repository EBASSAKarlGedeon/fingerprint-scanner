package I1;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public final class c extends IllegalStateException {
    private c(String str, Throwable th) {
        super(str, th);
    }

    public static IllegalStateException a(i iVar) {
        String strConcat;
        if (!iVar.l()) {
            return new IllegalStateException("DuplicateTaskCompletionException can only be created from completed Task.");
        }
        Exception excI = iVar.i();
        if (excI != null) {
            strConcat = "failure";
        } else if (iVar.m()) {
            strConcat = "result ".concat(String.valueOf(iVar.j()));
        } else {
            strConcat = iVar.k() ? "cancellation" : "unknown issue";
        }
        return new c("Complete with: ".concat(strConcat), excI);
    }
}
