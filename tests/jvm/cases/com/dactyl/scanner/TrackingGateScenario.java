package com.dactyl.scanner;

public class TrackingGateScenario {
    private final DactylTrackingGate tracking = new DactylTrackingGate();

    public void testWaitsForValidRecentTrackingAndStopsOnLoss() {
        tracking.setResumed(true);
        check(false, 100);
        tracking.update(0, 0, 100);
        check(false, 100);
        tracking.update(0, 12, 120);
        check(true, 120);
        check(false, 871);
        tracking.update(1, 15, 900);
        check(true, 901);
        tracking.update(-1, 15, 902);
        check(false, 902);
    }

    public void testDiscardsTrackingOnPauseAndRequiresNewSignalOnResume() {
        tracking.setResumed(true);
        tracking.update(0, 20, 100);
        check(true, 101);
        tracking.setResumed(false);
        tracking.update(0, 20, 102);
        check(false, 103);
        tracking.setResumed(true);
        check(false, 104);
        tracking.update(0, 20, 105);
        check(true, 106);
    }

    private void check(boolean expected, long now) {
        if (tracking.isTracking(now) != expected) {
            throw new AssertionError("Expected tracking=" + expected + " at " + now);
        }
    }
}
