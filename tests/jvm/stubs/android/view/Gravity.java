package android.view;

/** Platform stub: gravity flags with the platform's bit values. */
public final class Gravity {

    public static final int NO_GRAVITY = 0x0000;
    public static final int AXIS_SPECIFIED = 0x0002;
    public static final int CENTER = 0x0011;
    public static final int CENTER_VERTICAL = AXIS_SPECIFIED | 0x0010;
    public static final int CENTER_HORIZONTAL = AXIS_SPECIFIED | 0x0001;
    public static final int BOTTOM = 0x0050;
    public static final int TOP = 0x0030;

    private Gravity() {
    }
}
