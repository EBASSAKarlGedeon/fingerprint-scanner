package dactyl.test;

import java.util.List;

/**
 * Entry point of the JVM suite: runs every scenario class named on the command line and
 * prints one line per scenario, so the pytest wrapper sees pass/fail without parsing Java.
 */
public final class Main {

    private Main() {
    }

    public static void main(String[] args) {
        int passed = 0;
        int failed = 0;
        for (String name : args) {
            Class<?> type;
            try {
                type = Class.forName(name);
            } catch (ClassNotFoundException e) {
                System.out.println("FAILED " + name + ": no such scenario class");
                failed++;
                continue;
            }
            List<Runner.Result> results = Runner.run(type);
            for (Runner.Result result : results) {
                if (result.passed()) {
                    passed++;
                    System.out.println("PASS " + result.name + " (" + result.millis + " ms)");
                } else {
                    failed++;
                    System.out.println("FAIL " + result.name + " (" + result.millis + " ms)");
                    System.out.println(indent(result.failure));
                }
            }
        }
        System.out.println("SUMMARY passed=" + passed + " failed=" + failed);
        System.out.flush();
        if (failed > 0) {
            System.exit(1);
        }
    }

    private static String indent(String text) {
        StringBuilder out = new StringBuilder();
        for (String line : text.split("\n")) {
            out.append("    ").append(line).append('\n');
        }
        return out.toString();
    }
}
