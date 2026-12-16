package android.graphics.drawable;

/** Platform stub that remembers the colour, corner radius, stroke and shape it was given. */
public class GradientDrawable extends Drawable {

    public static final int LINE = 0;
    public static final int RECTANGLE = 1;
    public static final int OVAL = 2;
    public static final int RING = 3;

    private int color;
    private float cornerRadius;
    private int strokeWidth;
    private int strokeColor;
    private int shape = RECTANGLE;

    public GradientDrawable() {
    }

    public GradientDrawable(int shape) {
        this.shape = shape;
    }

    public void setColor(int argb) {
        this.color = argb;
    }

    public int getColorForTest() {
        return color;
    }

    public void setCornerRadius(float radius) {
        this.cornerRadius = radius;
    }

    public float getCornerRadiusForTest() {
        return cornerRadius;
    }

    public void setStroke(int width, int strokeColor) {
        this.strokeWidth = width;
        this.strokeColor = strokeColor;
    }

    public int getStrokeWidthForTest() {
        return strokeWidth;
    }

    public int getStrokeColorForTest() {
        return strokeColor;
    }

    public void setShape(int shape) {
        this.shape = shape;
    }

    public int getShapeForTest() {
        return shape;
    }
}
