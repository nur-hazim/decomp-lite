#include <stdint.h>

extern float CONST1;
extern float CONST2;
extern double CONST_K;

void sub_10f9(float *out1, float *out2, float *out3, float a, float b, float c) {
    if (c == 0.0f) {
        *out1 = 0.0f;
        *out2 = 0.0f;
        *out3 = 0.0f;
        return;
    }

    if (b == 0.0f) {
        *out1 = c;
        *out2 = c;
        *out3 = 0.0f;
        return;
    }

    float scaled_a = a * CONST1;
    if (scaled_a >= CONST2) {
        *out1 = 0.0f;
        *out2 = 0.0f;
        *out3 = 0.0f;
        return;
    }

    int i = (int)scaled_a;
    float frac_a = scaled_a - (float)i;

    double d_b = (double)b;
    double d_c = (double)c;
    double d_frac_a = (double)frac_a;

    float v_base = (float)((CONST_K - d_b) * d_c);
    float v1 = (float)((CONST_K - (double)(frac_a * b)) * d_c);
    float v2 = (float)((CONST_K - (CONST_K - d_frac_a) * d_b) * d_c);

    if (i == 0) {
        *out1 = c;
        *out2 = v2;
        *out3 = v_base;
    } else if (i == 1) {
        *out1 = v_base;
        *out2 = c;
        *out3 = v2;
    } else if (i == 2) {
        *out1 = v_base;
        *out2 = v1;
        *out3 = c;
    } else if (i == 3) {
        *out1 = v2;
        *out2 = v_base;
        *out3 = c;
    } else if (i == 4) {
        *out1 = c;
        *out2 = v_base;
        *out3 = v1;
    } else {
        *out1 = 0.0f;
        *out2 = 0.0f;
        *out3 = 0.0f;
    }
}
