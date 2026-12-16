package android.view;

/** Platform stub: the flags the seam sets on the camera window. */
public class WindowManager {

    private final Display display = new Display();

    public Display getDefaultDisplay() {
        return display;
    }

    public static class LayoutParams {

        public static final int FLAG_NOT_FOCUSABLE = 0x00000008;
        public static final int FLAG_NOT_TOUCHABLE = 0x00000010;
        public static final int FLAG_FULLSCREEN = 0x00000400;
        public static final int FLAG_SECURE = 0x00002000;

        public int flags;
    }
}
