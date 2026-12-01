#include <stdio.h>

void sub_10f9(double *p1, double *p2, int *p3, double *p4, char *p5, int *p6, void *unused, double *p8) {
    double val = *p1;
    val /= 60.0;
    val /= 60.0;

    while (val > 24.0f) {
        val -= 24.0f;
    }

    int hours = (int)val;
    float frac_hour = (float)val - (float)hours;
    double minutes = (double)frac_hour * 60.0 + 0.0;

    while (minutes >= 60.0) {
        minutes -= 60.0;
        *p4 = minutes;
        (*p3)++;
        if (*p3 > 23) {
            *p3 -= 24;
        }
    }

    *p4 = minutes;
    *p3 = hours;
    if (*p3 > 23) {
        *p3 -= 24;
    }

    if (*p2 > 0.0) {
        *p5 = '-';
        *p2 = -(*p2);
    } else {
        *p5 = '+';
    }

    double val2 = *p2;
    val2 /= 60.0;
    float f_val2 = (float)val2;
    int minutes2 = (int)f_val2;
    float frac_min = f_val2 - (float)minutes2;
    double seconds2 = (double)frac_min * 60.0;

    *p6 = minutes2;
    *p8 = seconds2;
}
