#include <stdint.h>

extern double CONST_A; // 0x2000
extern float  CONST_B; // 0x2020
extern double CONST_C; // 0x2008
extern double CONST_E; // 0x2010
extern double CONST_F; // 0x2018
extern double CONST_G; // 0x2030

void sub_1100(double *input_val, double *out_val, int *out_int, double *out_frac, char *out_sign, int *out_final_int) {
    double val = *input_val;
    float temp = (float)((val / CONST_A) / CONST_C);

    while (temp > CONST_B) {
        temp -= CONST_B;
        if (temp <= CONST_B) break;
    }

    int int_part = (int)temp;
    *out_int = int_part;
    float frac_part = temp - (float)int_part;
    double res_double = (double)frac_part * CONST_E + CONST_F;

    while (res_double >= CONST_E && int_part <= 23) {
        res_double -= CONST_E;
        int_part++;
        *out_frac = res_double;
        *out_int = int_part;
    }

    if (int_part > 23) {
        int_part -= 24;
        *out_int = int_part;
    }

    if (*out_val <= 0.0) {
        *out_sign = '+';
    } else {
        *out_sign = '-';
        uint64_t *ptr = (uint64_t *)out_val;
        uint64_t *mask = (uint64_t *)&CONST_G;
        *ptr ^= *mask;
    }

    double temp2 = (*out_val / CONST_A);
    int int_part2 = (int)temp2;
    *out_final_int = int_part2;
    float frac_part2 = (float)temp2 - (float)int_part2;
    *out_val = (double)frac_part2 * CONST_E;
}
