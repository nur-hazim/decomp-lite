#include <stdio.h>

void calculate_values(int a, int b, int c, int *out1, int *out2, int *out3) {
    int max_val = a;
    if (b > max_val) max_val = b;
    if (c > max_val) max_val = c;

    if (max_val == 0) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int min_val = a;
    if (b < min_val) min_val = b;
    if (c < min_val) min_val = c;

    int res;
    if (max_val == a) {
        if (b >= c) {
            res = ((b - c) * 600) / max_val;
        } else {
            res = (((b - c) * 60) / max_val + 360) * 10;
        }
    } else if (max_val == b) {
        res = (((c - a) * 60) / max_val + 120) * 10;
    } else { // max_val == c
        res = (((a - b) * 60) / max_val + 240) * 10;
    }

    int val1 = res % 3584;
    if (val1 < 0) {
        val1 += 3584;
    }
    *out1 = val1;

    *out2 = (*out1 * 255) / max_val;
    *out3 = max_val;
}
