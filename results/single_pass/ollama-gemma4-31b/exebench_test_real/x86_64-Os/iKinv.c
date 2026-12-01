#include <stdint.h>

void calculate_bounds(int val, int n, int *out_low, int *out_high, int *out_mid) {
    int m = 0;
    int k = 1;
    while (k * k <= val) {
        val -= k * k;
        m++;
        k++;
    }

    int low = n - 1 - m;
    *out_low = low;

    if (m * m > val) {
        *out_high = n + (val / m) + 1;
        int divisor = n - low - 1;
        *out_mid = low + (val % divisor) + 1;
    } else {
        int rem = val - m * m;
        if (m <= rem) {
            rem -= m;
            if (m <= rem) {
                *out_mid = low;
                *out_high = low;
            } else {
                *out_mid = n + rem + 1;
                *out_high = low;
            }
        } else {
            *out_mid = low;
            *out_high = n + rem + 1;
        }
    }
}
