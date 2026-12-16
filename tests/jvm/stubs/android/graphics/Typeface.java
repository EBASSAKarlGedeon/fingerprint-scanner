package android.graphics;

/** Platform stub with identity semantics: DEFAULT and BOLD are two distinct typefaces. */
public class Typeface {

    public static final int NORMAL = 0;
    public static final int BOLD = 1;
    public static final int ITALIC = 2;

    public static final Typeface DEFAULT = create((Typeface) null, NORMAL);
    public static final Typeface DEFAULT_BOLD = create((Typeface) null, BOLD);
    public static final Typeface SANS_SERIF = create("sans-serif", NORMAL);

    private final Object family;
    private final int style;

    private Typeface(Object family, int style) {
        this.family = family;
        this.style = style;
    }

    public static Typeface create(Typeface family, int style) {
        return new Typeface(family, style);
    }

    public static Typeface create(String familyName, int style) {
        return new Typeface(familyName, style);
    }

    public static Typeface defaultFromStyle(int style) {
        return create((Typeface) null, style);
    }

    public int getStyle() {
        return style;
    }

    @Override
    public boolean equals(Object other) {
        return other instanceof Typeface && ((Typeface) other).style == style
                && java.util.Objects.equals(((Typeface) other).family, family);
    }

    @Override
    public int hashCode() {
        return style;
    }
}
