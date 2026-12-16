package android.graphics;

/** Platform stub: records the two quality flags the export helper sets. */
public class Paint {

    public boolean antiAlias;
    public boolean filterBitmap;

    public void setAntiAlias(boolean value) {
        antiAlias = value;
    }

    public void setFilterBitmap(boolean value) {
        filterBitmap = value;
    }
}
