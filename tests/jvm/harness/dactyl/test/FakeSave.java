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
    private static final java.util.List<java.io.File> directories = new java.util.ArrayList<>();

    /** Forget the records of a session, as the store itself is reset separately. */
    public static void reset() {
        f2.c.f().reset();
        writes.clear();
        writtenBytes.clear();
        for (java.io.File directory : directories) {
            for (java.io.File file : directory.listFiles()) file.delete();
            directory.delete();
        }
        directories.clear();
    }

    /** The records index the seam activity keeps on itself. */
    public static class Records {

        public final java.util.List<String> names = new java.util.ArrayList<>();
        public final java.util.List<byte[]> bytes = new java.util.ArrayList<>();

        public String failName;
        public final String e;

        public Records() {
            try {
                java.io.File directory = java.nio.file.Files.createTempDirectory("dactyl-save").toFile();
                directories.add(directory);
                e = directory.getPath();
            } catch (java.io.IOException error) {
                throw new java.io.UncheckedIOException(error);
            }
        }

        /** Seam method: store one image under one record name. */
        public boolean g(String path, byte[] jpeg, boolean a, boolean b) throws java.io.IOException {
            String name = path.split("[.]auto-", 2)[0];
            if (name.equals(failName)) {
                return false;
            }
            java.nio.file.Files.write(new java.io.File(e, path).toPath(), jpeg);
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
