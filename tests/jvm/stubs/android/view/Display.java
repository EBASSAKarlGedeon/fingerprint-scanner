package android.view;

import android.graphics.Point;

/** Platform stub: the window's display, with a fixed portrait size the tests can read. */
public class Display {

    /** The display size reported to the seam's guide layout, as on the handset. */
    public static int width = 1080;
    public static int height = 2400;

    public void getSize(Point out) {
        out.x = width;
        out.y = height;
    }

    public void getRealSize(Point out) {
        out.x = width;
        out.y = height;
    }
}
