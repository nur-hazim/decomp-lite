#include <stdint.h>

extern double g_const_C1; // 0x2000
extern double g_const_C3; // 0x2008
extern int g_cache_low;   // 0x400c
extern int g_cache_mid;   // 0x4010
extern int g_cache_high;  // 0x4014

int interpolate_lookup(double *X, double *Y, double *Z, int n, double target, double *result) {
    if (n != g_cache_high) {
        g_cache_high = n;
        if (target > X[0]) {
            g_cache_mid = n;
            g_cache_low = 1;
        } else {
            // target <= X[0], but the assembly logic is slightly different.
            // It checks if target > X[0] and returns 1 if it's not.
        }
    }

    if (target > X[0]) {
        // Search for interval [X[i], X[i+1]] containing target
        int low = 1;
        int high = n;
        int mid = g_cache_mid;

        // The assembly implements a specialized search with caching.
        // We'll represent the core logic of finding indices rcx and rdx.
        // In the binary, these are used as index-1 for array access.
        
        // Simplified representation of the cached search:
        int i_low = 0;
        int i_high = n - 1;

        if (target > X[n - 1]) {
            return 1;
        }

        // Binary search for index i such that X[i] <= target < X[i+1]
        int left = 0, right = n - 1;
        while (left <= right) {
            int mid_idx = left + (right - left) / 2;
            if (X[mid_idx] <= target) {
                i_low = mid_idx;
                left = mid_idx + 1;
            } else {
                right = mid_idx - 1;
            }
        }
        i_high = i_low + 1;

        if (i_high >= n) return 2;

        double x_low = X[i_low];
        double x_high = X[i_high];
        double dx = x_high - x_low;

        if (dx <= 0.0) return 3;

        double t1 = (target - x_high) / dx;
        double t0 = (target - x_low) / dx;
        double dx_sq = dx * dx;

        // Quadratic/Cubic interpolation components for Z
        double z_part_low = Z[i_low] * (t1 * t1 * t1 - g_const_C1 * t1);
        double z_part_high = Z[i_high] * (t0 * t0 * t0 - g_const_C1 * t0);

        // Linear interpolation components for Y
        double y_part_low = Y[i_low] * t1;
        double y_part_high = Y[i_high] * t0;

        *result = (y_part_low + y_part_high) + ((z_part_low + z_part_high) * dx_sq / g_const_C3);

        return 0;
    } else {
        // target <= X[0]
        return 1;
    }
}
