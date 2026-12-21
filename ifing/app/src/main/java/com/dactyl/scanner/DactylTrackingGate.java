package com.dactyl.scanner;

/** Tracks the latest SDK finger update for one Matcher camera visit. */
final class DactylTrackingGate {
    private static final java.util.Map<Object, DactylTrackingGate> CAMERAS = new java.util.WeakHashMap<>();

    static synchronized DactylTrackingGate forCamera(Object camera) {
        DactylTrackingGate gate = CAMERAS.get(camera);
        if (gate == null) {
            gate = new DactylTrackingGate();
            CAMERAS.put(camera, gate);
        }
        return gate;
    }

    private static final long MAX_AGE_MS = 750;
    private boolean resumed;
    private long trackedAt = -1;

    synchronized void setResumed(boolean resumed) {
        this.resumed = resumed;
        trackedAt = -1;
    }

    synchronized void update(int quality, float size, long now) {
        if (!resumed) return;
        trackedAt = quality >= 0 && size > 0 && Float.isFinite(size) ? now : -1;
    }

    synchronized boolean isTracking(long now) {
        long age = now - trackedAt;
        return resumed && trackedAt >= 0 && age >= 0 && age <= MAX_AGE_MS;
    }
}
