#include <stdio.h>

static int cached_n = -1;
static int cached_min = 0;
static int cached_max = 0;

void interpolate(double target, double *arr, double *weights, double *coeffs, int n, double *result) {
    if (n <= 0) return;

    int min_idx, max_idx;

    if (n != cached_n) {
        cached_n = n;
        cached_min = 0;
        cached_max = n - 1;
        min_idx = 0;
        max_idx = n - 1;
    } else {
        if (target < arr[cached_min] || target > arr[cached_max]) {
            min_idx = 0;
            max_idx = n - 1;
        } else {
            min_idx = cached_min;
            max_idx = cached_max;
        }
    }

    if (target < arr[0] || target > arr[n - 1]) {
        return;
    }

    while (max_idx - min_idx > 1) {
        int mid = (min_idx + max_idx) / 2;
        if (arr[mid] <= target) {
            min_idx = mid;
        } else {
            max_idx = mid;
        }
    }

    cached_min = min_idx;
    cached_max = max_idx;

    double x_min = arr[min_idx];
    double x_max = arr[max_idx];
    double h = x_max - x_min;

    if (h <= 0.0) {
        return;
    }

    double a = (target - x_min) / h;
    double b = (x_max - target) / h;

    double term_a = a * (a * a - 0.5) * coeffs[max_idx];
    double term_b = b * (b * b - 0.5) * coeffs[min_idx];

    double res = ((term_a + term_b) * h * h) / 2.0;
    res += a * weights[max_idx] + b * weights[min_idx];

    *result = res;
}
