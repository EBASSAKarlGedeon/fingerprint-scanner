package android.content.res;

/** Platform stub: the configuration the settings layer edits and reads back. */
public class Configuration {

    public static final int UI_MODE_NIGHT_NO = 0x10;
    public static final int UI_MODE_NIGHT_YES = 0x20;
    public static final int UI_MODE_NIGHT_MASK = 0x30;

    public int uiMode = UI_MODE_NIGHT_NO;
    /** Pre-24 API: the legacy single-locale field. */
    public java.util.Locale locale = java.util.Locale.US;
    public LocaleList locales = LocaleList.empty();

    public Configuration() {
    }

    public Configuration(Configuration other) {
        this.uiMode = other.uiMode;
        this.locales = other.locales;
        this.locale = other.locale;
    }

    public LocaleList getLocales() {
        return locales;
    }

    public void setLocale(java.util.Locale locale) {
        locales = LocaleList.of(locale);
        this.locale = locale;
    }

    public boolean isNightModeActive() {
        return (uiMode & UI_MODE_NIGHT_MASK) == UI_MODE_NIGHT_YES;
    }
}
