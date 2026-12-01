#include <stdint.h>

void sub_1100(float *out_a, float *out_b, float *out_c, float in_u, float in_v, float in_w) {
    extern float const CONST_SCALE;
    extern float const CONST_LIMIT;
    extern double const CONST_ONE_D;

    if (in_w == 0.0f) {
        *out_a = 0.0f;
        *out_b = 0.0f;
        *out_c = 0.0f;
        return;
    }

    if (in_v == 0.0f) {
        *out_a = in_w;
        *out_b = in_w;
        *out_c = in_w;
        return;
    }

    float u_scaled = in_u * CONST_SCALE;
    if (u_scaled >= CONST_LIMIT) {
        float res = (1.0f - in_v) * in_w;
        *out_a = in_w;
        *out_b = res;
        *out_c = res;
        return;
    }

    int i = (int)u_scaled;
    float f = u_scaled - (float)i;

    double v_d = (double)in_v;
    double w_d = (double)in_w;
    double f_d = (double)f;

    double res_z = w_d * (CONST_ONE_D - v_d);
    double res_y = w_d * (CONST_ONE_D - (double)(f * in_v));
    double res_x = w_d * (CONST_ONE_D - (v_d * (CONST_ONE_D - f_d)));

    float fx = (float)res_x;
    float fy = (float)res_y;
    float fz = (float)res_z;

    if (i > 5) {
        *out_a = 0.0f;
        *out_b = 0.0f;
        *out_c = 0.0f;
        return;
    }

    switch (i) {
        case 0:
            *out_a = in_w;
            *out_b = 0.0f;
            *out_c = in_v;
            break;
        case 1:
            *out_a = fz;
            *out_b = fy;
            *out_c = fx;
            break;
        case 2:
            *out_a = fz;
            *out_b = fy;
            *out_c = fz;
            break;
        case 3:
            *out_a = fx;
            *out_b = fz;
            *out_c = fz;
            break;
        case 4:
            *out_a = fz;
            *out_b = fx;
            *out_c = fz;
            break;
        case 5:
            *out_a = 0.0f;
            *out_b = 0.0f;
            *out_c = 0.0f;
            break;
    }
}
