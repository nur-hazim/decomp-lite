#include <stdio.h>

void count_multiples(int *count, double start, double end, double step) {
    if (end > start) {
        double m = 0.0;
        if (start >= 0) {
            while (m < start) {
                m += step;
            }
        } else {
            double limit = start + step;
            while (m < limit) {
                m -= step;
            }
        }

        if (m <= end) {
            while (m <= end) {
                (*count)++;
                m += step;
            }
        }
    } else if (start > end) {
        double m = 0.0;
        if (start > 0) {
            double limit = start - step;
            while (m < limit) {
                m += step;
            }
        } else {
            while (m >= start) {
                m -= step;
            }
        }

        if (m > end) {
            while (m > end) {
                (*count)++;
                m -= step;
            }
        }
    }
}
