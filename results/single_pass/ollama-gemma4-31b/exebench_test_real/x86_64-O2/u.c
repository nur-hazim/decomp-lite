#include <stdio.h>

void sub_1100(int *count, double a, double b, double step) {
    if (a >= b) {
        return;
    }

    double current = 0.0;

    if (a >= 0) {
        while (current <= a) {
            current += step;
        }
    } else {
        while (current > a) {
            current -= step;
        }
        current += step;
    }

    int c = *count;
    while (current < b) {
        c++;
        current += step;
    }
    *count = c;
}
