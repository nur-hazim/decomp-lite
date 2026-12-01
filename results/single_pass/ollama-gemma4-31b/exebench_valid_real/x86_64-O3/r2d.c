#include <stdio.h>

extern double CONST_DIVISOR_1; // 0x2000
extern double CONST_DIVISOR_2; // 0x2008
extern float  CONST_STEP;      // 0x2020
extern double CONST_MULT;      // 0x2010
extern double CONST_OFFSET;    // 0x2018

void decompose_value(double *val_in, double *val_out, int *int_out, double *frac_out, char *sign_out, int *abs_int_out) {
    double temp_d = (*val_in / CONST_DIVISOR_1) / CONST_DIVISOR_2;
    float temp = (float)temp_d;

    while (temp > CONST_STEP) {
        temp -= CONST_STEP;
    }

    int int_val = (int)temp;
    *int_out = int_val;
    float frac_part = temp - (float)int_val;
    double final_frac = (double)frac_part * CONST_MULT + CONST_OFFSET;

    if (final_frac >= CONST_MULT) {
        final_frac -= CONST_MULT;
        int_val += 1;
        *frac_out = final_frac;
        *int_out = int_val;
    } else {
        *frac_out = final_frac;
    }

    if (int_val > 23) {
        *int_out = int_val - 24;
    }

    if (*val_out > 0.0) {
        *sign_out = '-';
        *val_out = -(*val_out);
    } else {
        *sign_out = '+';
    }

    double temp2 = *val_out / CONST_DIVISOR_1;
    int int_val2 = (int)temp2;
    *abs_int_out = int_val2;
    float frac_part2 = (float)temp2 - (float)int_val2;
    *val_out = (double)frac_part2 * CONST_MULT;
}
