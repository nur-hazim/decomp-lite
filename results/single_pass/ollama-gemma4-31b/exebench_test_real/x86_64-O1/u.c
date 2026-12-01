#include <stdio.h>

void sub_10f9(int *count, double start, double end, double step) {
    if (end > start) {
        double current = 0.0;
        if (start >= 0.0) {
            while (current <= start) {
                current += step;
            }
        } else {
            double next_step = start + step;
            if (next_step <= 0.0) {
                current = 0.0;
                while (current >= next_step) {
                    current -= step;
                }
            } else {
                current = 0.0;
            }
        }

        if (end > current) {
            int val = *count + 1;
            current += step;
            while (current < end) {
                val++;
                current += step;
            }
            *count = val;
        }
    } else if (start > end) {
        double current = 0.0;
        if (start > 0.0) {
            double prev_step = start - step;
            if (prev_step >= 0.0) {
                current = 0.0;
                while (current <= prev_step) {
                    current += step;
                }
            } else {
                current = 0.0;
            }
        } else {
            current = 0.0;
            while (current >= start) {
                current -= step;
            }
        }

        if (end < current) {
            int val = *count + 1;
            current -= step;
            while (current > end) {
                val++;
                current -= step;
            }
            *count = val;
        }
    }
}
