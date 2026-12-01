#include <stdio.h>

void sub_10f9(int *count, double a, double b, double step) {
    double current = 0.0;

    if (b > a) {
        if (a > 0.0) {
            while (current < a) {
                current += step;
            }
        }
        while (current >= a + step) {
            current -= step;
        }
        if (current == a) {
            current += step;
        }
        while (current < b) {
            (*count)++;
            current += step;
        }
    } else if (a > b) {
        if (a > 0.0) {
            while (current < a) {
                current += step;
            }
            if (current == a) {
                current -= step;
            }
        }
        while (current >= a) {
            current -= step;
        }
        while (current > b) {
            (*count)++;
            current -= step;
        }
    }
}
