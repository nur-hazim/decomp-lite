#include <stdio.h>

void sub_10f9(int *count, double a, double b, double step) {
    double curr = 0.0;
    if (a > b) {
        if (curr >= a) {
            while (curr >= a) {
                curr += step;
            }
        }
        double temp = a + step;
        while (curr >= temp) {
            curr -= step;
        }
        if (curr == a) {
            curr += step;
        }
        while (curr > b) {
            (*count)++;
            curr += step;
        }
    } else {
        if (curr > a) {
            double temp = a - step;
            while (curr >= temp) {
                curr += step;
            }
            if (curr == a) {
                curr -= step;
            }
        } else {
            while (curr >= a) {
                curr -= step;
            }
        }
        while (curr > b) {
            (*count)++;
            curr -= step;
        }
    }
}
