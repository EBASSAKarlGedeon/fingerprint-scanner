package d2;

/* JADX INFO: loaded from: C:\Users\Gedeon\Documents\Coding\fingerprint-scanner\local-only\classes.dex */
public @interface d {

    public enum a {
        e,
        f,
        g
    }

    a intEncoding() default a.e;

    int tag();
}
