#include <stdio.h>

void calculate_phase(int a, int b, int c, int *out_val, int *out_res, int *out_max) {
    int local_max = a;
    if (b > local_max) local_max = b;
    if (c > local_max) local_max = c;

    int local_min = a;
    if (b < local_min) local_min = b;
    if (c < local_min) local_min = c;

    if (local_max == 0) {
        *out_max = 0;
        *out_val = 0;
        *out_res = 0;
        return;
    }

    int range = local_max - local_min;

    if (local_max == local_min) {
        *out_val = 0;
    } else if (local_max == a) {
        if (b >= c) {
            *out_val = ((b - c) * 600) / range;
        } else {
            *out_val = (((b - c) * 60) / range + 360) * 10;
        }
    } else if (local_max == b) {
        *out_val = (((c - a) * 60) / range + 120) * 10;
    } else { // local_max == c
        *out_val = (((a - b) * 60) / range + 240) * 10;
    }

    while (*out_val < 0) {
        *out_val += 3600;
    }
    if (*out_val > 3599) {
        *out_val -= 3600;
    }

    *out_res = (range * 255) / local_max;
    *out_max = local_max;
}
