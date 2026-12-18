package dactyl.test;

/**
 * The pieces of the seam activity's save path the capture flow reaches through reflection:
 * the global record store, the records index and the per-slot "has a print" bits.
 */
public final class FakeSave {

    private FakeSave() {
    }

    /** Names writes landed under, in order; {@code f2.c} holds the capture bytes. */
    public static final java.util.List<String> writes = new java.util.ArrayList<>();
    public static final java.util.List<byte[]> writtenBytes = new java.util.ArrayList<>();

    /** Forget the records of a session, as the store itself is reset separately. */
    public static void reset() {
        f2.c.f().reset();
        writes.clear();
        writtenBytes.clear();
    }

    /** The records index the seam activity keeps on itself. */
    public static class Records {

        public final java.util.List<String> names = new java.util.ArrayList<>();
        public final java.util.List<byte[]> bytes = new java.util.ArrayList<>();

        public String failName;

        /** Seam method: store one image under one record name. */
        public boolean g(String name, byte[] jpeg, boolean a, boolean b) {
            if (name.equals(failName)) {
                return false;
            }
            names.add(name);
            bytes.add(jpeg);
            writes.add(name);
            writtenBytes.add(jpeg);
            return true;
        }
    }

    /** The "has a print" bits: 1 = has one, and s() sets the flag. */
    public static class Bits {

        private final int[] states = new int[10];
        private final int[] flags = new int[10];

        public int c(int position) {
            return states[position];
        }

        public int h(int position) {
            return flags[position];
        }

        public void s(int position, int value) {
            flags[position] = value;
        }

        public void setState(int position, int value) {
            states[position] = value;
        }

        public int flag(int position) {
            return flags[position];
        }
    }
}
