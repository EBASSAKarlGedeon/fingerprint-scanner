package androidx.activity;

/** The R8-renamed AndroidX back-press callback the flow registers its leave guard with. */
public abstract class m {

    /** Set when a callback handled the press and the dispatcher must stop. */
    public boolean consumed;

    public m(boolean priority) {
    }

    /** handleOnBackPressed, under its renamed name. */
    public abstract void b();
}
