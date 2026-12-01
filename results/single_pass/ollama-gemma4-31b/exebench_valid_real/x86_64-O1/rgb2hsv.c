#include <stdint.h>

void calculate_values(int a, int b, int c, int *out_val, int *out_ratio, int *out_max) {
    int max_val = a;
    if (c > max_val) max_val = c;
    if (b > max_val) max_val = b;

    if (max_val == 0) {
        *out_val = 0;
        *out_ratio = 0;
        *out_max = 0;
        return;
    }

    int min_val = a;
    if (c < min_val) min_val = c;
    if (b < min_val) min_val = b;

    int range = max_val - min_val;
    int val;

    if (range == 0) {
        val = 0;
    } else if (max_val != a) {
        if (b >= c) {
            val = (600 * (b - c)) / range;
        } else {
            val = (600 * (b - c)) / range + 3600;
        }
    } else {
        if (a > b) {
            val = (600 * (a - b)) / range + 2400;
        } else {
            val = (600 * (c - a)) / range + 1200;
        }
    }

    while (val < 0) {
        val += 3600;
    }
    while (val > 3599) {
        val -= 3600;
    }

    *out_val = val;
    *out_ratio = ((max_val - min_val) * 255) / max_val;
    *out_max = max_val;
}
