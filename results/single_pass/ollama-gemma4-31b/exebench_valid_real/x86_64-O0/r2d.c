#include <stdint.h>

extern float CONST_C1;
extern double CONST_C2;
extern float CONST_C3;
extern double CONST_C4;
extern double CONST_C5;
extern double CONST_C6;

void sub_10f9(double *p1, double *p2, int *p3, double *p4, char *p5, int *p6, double *p7) {
    char sign_minus = '-';
    char sign_plus = '+';
    float divisor_c1 = CONST_C1;

    double val1 = *p1;
    float result = (float)(val1 / (double)divisor_c1 / CONST_C2);

    while (result > CONST_C3) {
        result -= CONST_C3;
    }

    int integer_part = (int)result;
    *p3 = integer_part;

    float fractional_part = result - (float)integer_part;
    double scaled_fraction = (double)fractional_part * CONST_C4;
    *p4 = scaled_fraction;

    *p4 += CONST_C5;
    if (*p4 >= CONST_C4) {
        *p4 -= CONST_C4;
        (*p3)++;
    }

    if (*p3 > 23) {
        *p3 -= 24;
    }

    if (*p2 < 0.0) {
        *p5 = sign_minus;
        uint64_t *p2_u64 = (uint64_t *)p2;
        uint64_t mask = *(uint64_t *)&CONST_C6;
        *p2_u64 ^= mask;
    } else {
        *p5 = sign_plus;
    }

    float final_val = (float)(*p2 / (double)divisor_c1);
    int final_int = (int)final_val;
    *p6 = final_int;

    float diff = final_val - (float)final_int;
    *p7 = (double)diff * CONST_C4;
}
