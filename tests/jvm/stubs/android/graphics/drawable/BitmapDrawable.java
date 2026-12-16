package android.graphics.drawable;

import android.graphics.Bitmap;

/** Platform stub: holds the bitmap, so the ink replacement can be observed. */
public class BitmapDrawable extends Drawable {

    private Bitmap bitmap;

    public BitmapDrawable(android.content.res.Resources res, Bitmap bitmap) {
        this.bitmap = bitmap;
    }

    public Bitmap getBitmap() {
        return bitmap;
    }

    public void setBitmap(Bitmap value) {
        bitmap = value;
    }
}
