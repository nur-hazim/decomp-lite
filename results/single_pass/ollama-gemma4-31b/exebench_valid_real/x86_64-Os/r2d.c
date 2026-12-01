#include <stdio.h>

void process_coordinate_value(double *input, double *coord, int *hours, double *minutes, char *sign, int *seconds) {
    extern double divisor1_val;
    extern double divisor2_val;
    extern float modulo_val;
    extern double scale_val;
    extern double offset_val;

    double val = *input;
    val /= divisor1_val;
    val /= divisor2_val;

    float f_val = (float)val;
    while (f_val > modulo_val) {
        f_val -= modulo_val;
    }

    int h = (int)f_val;
    float frac_h = f_val - (float)h;

    double m = (double)frac_h * scale_val + offset_val;
    if (m >= scale_val) {
        m -= scale_val;
        h++;
    }

    *minutes = m;
    *hours = h;

    if (*hours > 23) {
        *hours -= 24;
    }

    if (*coord > 0.0) {
        *sign = '-';
        *coord = -(*coord);
    } else {
        *sign = '+';
    }

    double val2 = *coord / divisor1_val;
    int s = (int)val2;
    double frac_s = (val2 - (double)s) * scale_val;

    *seconds = s;
    *coord = frac_s;
}
