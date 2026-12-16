package dactyl.test;

import java.nio.charset.StandardCharsets;

/**
 * One scenario: a fresh app on the scanner screen whose settings say French, the language the
 * screenshots in {@code docs/} were taken in.
 */
public abstract class TestBase {

    protected Program program;
    protected Harness harness;

    public void setUp() {
        Harness.reset();
        program = new Program();
        program.clear();
        harness = new Harness(program);
        harness.language("fr");
        harness.grid().resume();
    }

    public void tearDown() {
        Harness.reset();
    }

    /** The bytes of one captured print, small enough to compare in a failure message. */
    protected static byte[] jpeg(String name) {
        return ("JPEG:" + name).getBytes(StandardCharsets.ISO_8859_1);
    }

    /** What the AUTO control says right now. */
    protected String autoText() {
        return String.valueOf(harness.autoButton().getText());
    }

    /** Press the AUTO control once, the way a tap does. */
    protected void tapAuto() {
        HarnessAccess.tapAuto(harness);
    }
}
