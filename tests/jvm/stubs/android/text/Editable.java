package android.text;

/** Platform stub. */
public class Editable implements CharSequence {

    private final StringBuilder text = new StringBuilder();

    public Editable(CharSequence initial) {
        text.append(initial);
    }

    @Override
    public int length() {
        return text.length();
    }

    @Override
    public char charAt(int index) {
        return text.charAt(index);
    }

    @Override
    public CharSequence subSequence(int start, int end) {
        return text.subSequence(start, end);
    }

    @Override
    public String toString() {
        return text.toString();
    }
}
