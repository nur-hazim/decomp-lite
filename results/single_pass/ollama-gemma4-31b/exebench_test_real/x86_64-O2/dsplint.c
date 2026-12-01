#include <stdio.h>

extern double global_C1;
extern double global_C2;

static int last_n = -1;
static int cached_low = 0;
static int cached_high = 0;

int interpolate_spline(double target, double *arr, double *y_vals, double *tangents, int n, double *result) {
    int low, high;

    if (n == last_n) {
        int l = cached_low;
        int h = cached_high;

        if (l >= 0 && l < n && arr[l] > target) {
            // Search lower
            low = 0;
            high = l;
        } else if (h >= 0 && h < n && arr[h] <= target) {
            // Search higher
            low = h;
            high = n - 1;
        } else {
            low = l;
            high = h;
        }
    } else {
        last_n = n;
        low = 0;
        high = n - 1;
    }

    if (target < arr[0]) {
        return 1;
    }
    if (target >= arr[n - 1]) {
        return 2;
    }

    // Binary search for the interval [low, high]
    while (high - low > 1) {
        int mid = (low + high) / 2;
        if (arr[mid] > target) {
            high = mid;
        } else {
            low = mid;
        }
    }

    cached_low = low;
    cached_high = high;

    double diff = arr[high] - arr[low];
    if (diff <= 0.0) {
        return 3;
    }

    double w1 = (arr[high] - target) / diff;
    double w0 = (target - arr[low]) / diff;

    double term_low = (w1 * w1 - global_C1) * w1 * tangents[low];
    double term_high = (w0 * w0 - global_C1) * w0 * tangents[high];
    
    double cubic_correction = (term_low + term_high) * (diff * diff) / global_C2;
    double linear_part = w1 * y_vals[low] + w0 * y_vals[high];

    *result = cubic_correction + linear_part;

    return 0;
}
