package dactyl.test;

import java.io.PrintWriter;
import java.io.StringWriter;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.List;

/**
 * The scenario runner. A scenario is a public no-argument method whose name starts with
 * {@code test}; the runner constructs a fresh instance per scenario, runs {@code setUp},
 * the scenario, then {@code tearDown} - the shape JUnit gives, without the dependency.
 */
public final class Runner {

    /** What happened to one scenario. */
    public static final class Result {
        public final String name;
        public long millis;
        public String failure;

        Result(String name) {
            this.name = name;
        }

        public boolean passed() {
            return failure == null;
        }
    }

    private Runner() {
    }

    /** Run every scenario of {@code type}, in name order, collecting its output. */
    public static List<Result> run(Class<?> type) {
        List<Result> results = new ArrayList<>();
        for (Method method : scenarios(type)) {
            results.add(run(type, method));
        }
        return results;
    }

    static List<Method> scenarios(Class<?> type) {
        List<Method> methods = new ArrayList<>();
        for (Method method : type.getMethods()) {
            if (method.getName().startsWith("test") && method.getParameterCount() == 0) {
                methods.add(method);
            }
        }
        methods.sort((a, b) -> a.getName().compareTo(b.getName()));
        return methods;
    }

    private static Result run(Class<?> type, Method scenario) {
        long start = System.nanoTime();
        Result result = new Result(type.getSimpleName() + "." + scenario.getName());
        Object instance;
        try {
            instance = type.getDeclaredConstructor().newInstance();
        } catch (ReflectiveOperationException e) {
            result.failure = "cannot create the scenario: " + e;
            return result;
        }
        System.out.println("== " + result.name);
        try {
            call(instance, "setUp");
            scenario.invoke(instance);
        } catch (InvocationTargetException e) {
            result.failure = describe(e.getCause());
        } catch (ReflectiveOperationException e) {
            result.failure = describe(e);
        } finally {
            try {
                call(instance, "tearDown");
            } catch (InvocationTargetException e) {
                if (result.failure == null) {
                    result.failure = "tearDown failed: " + describe(e.getCause());
                }
            } catch (ReflectiveOperationException e) {
                if (result.failure == null) {
                    result.failure = "tearDown failed: " + describe(e);
                }
            }
        }
        result.millis = (System.nanoTime() - start) / 1_000_000L;
        return result;
    }

    private static void call(Object instance, String name) throws ReflectiveOperationException {
        try {
            Method method = instance.getClass().getMethod(name);
            method.invoke(instance);
        } catch (NoSuchMethodException ignored) {
            // a scenario class may have no setUp or tearDown
        }
    }

    private static String describe(Throwable error) {
        if (error == null) {
            return "unknown failure";
        }
        StringWriter text = new StringWriter();
        error.printStackTrace(new PrintWriter(text));
        return text.toString();
    }
}
