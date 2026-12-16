package android.view;

import android.content.Context;

import java.util.ArrayList;
import java.util.List;

/** Platform stub: a window whose decor view the app adds its overlays to. */
public class Window {

    private final FrameLayout decorView;
    private final Attributes attributes = new Attributes();

    public Window(Context context) {
        decorView = new FrameLayout(context);
    }

    public View getDecorView() {
        return decorView;
    }

    public Attributes getAttributes() {
        return attributes;
    }

    public void setAttributes(Attributes value) {
        attributes.flags = value.flags;
    }

    public void clearFlags(int flags) {
        attributes.flags &= ~flags;
    }

    public void addFlags(int flags) {
        attributes.flags |= flags;
    }

    public static class Attributes {
        public int flags;
    }
}
