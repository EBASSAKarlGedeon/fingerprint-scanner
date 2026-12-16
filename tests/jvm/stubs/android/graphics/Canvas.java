package android.graphics;

/** Platform stub: records the transform and the bitmap drawn, for the export helper. */
public class Canvas {

    public final float[] translate = new float[2];
    public float rotateDegrees;
    public float[] scale = new float[2];
    public Bitmap drawn;
    public Paint paint;

    public Canvas(Bitmap bitmap) {
    }

    public void translate(float x, float y) {
        translate[0] = x;
        translate[1] = y;
    }

    public void rotate(float degrees, float pivotX, float pivotY) {
        rotateDegrees = degrees;
    }

    public void scale(float sx, float sy, float pivotX, float pivotY) {
        scale[0] = sx;
        scale[1] = sy;
    }

    public void drawBitmap(Bitmap bitmap, float left, float top, Paint paint) {
        this.drawn = bitmap;
        this.paint = paint;
    }
}
