package android.util;

/** Platform stub: the XML attribute set a view constructor receives from the layout. */
public interface AttributeSet {

    int getAttributeCount();

    String getAttributeName(int index);

    String getAttributeValue(int index);
}
