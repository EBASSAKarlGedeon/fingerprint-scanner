package android.content.res;

import java.util.Locale;

/** Platform stub: a one-entry locale list, which is all the app reads. */
public final class LocaleList {

    private static final LocaleList EMPTY = new LocaleList(new Locale[0]);

    private final Locale[] locales;

    private LocaleList(Locale[] locales) {
        this.locales = locales;
    }

    public static LocaleList empty() {
        return EMPTY;
    }

    public static LocaleList of(Locale locale) {
        return new LocaleList(new Locale[] {locale});
    }

    public Locale get(int index) {
        return index < locales.length ? locales[index] : Locale.US;
    }

    public int size() {
        return locales.length;
    }

    public Locale getDefault() {
        return locales.length == 0 ? Locale.US : locales[0];
    }
}
