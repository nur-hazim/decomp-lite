#include <stdbool.h>

extern double const_2000;
extern double const_2008;
extern double const_2010;
extern double const_2018;

void sub_1100(float *out_a, float *out_b, float *out_c, float a, float b, float c) {
    float max_val = a;
    if (b > max_val) max_val = b;
    if (c > max_val) max_val = c;

    float min_val = a;
    if (b < min_val) min_val = b;
    if (c < min_val) min_val = c;

    if (max_val == 0.0f) {
        *out_a = 0.0f;
        *out_b = 0.0f;
        *out_c = max_val;
        return;
    }

    double d_max = (double)max_val;
    double d_min = (double)min_val;
    double rel_diff = (d_max - d_min) / d_max;

    if (rel_diff == 0.0) {
        *out_a = 0.0f;
        *out_b = 0.0f;
        *out_c = max_val;
        return;
    }

    double v_a = (d_max - (double)a) / rel_diff;
    double v_b = (d_max - (double)b) / rel_diff;
    double v_c = (d_max - (double)c) / rel_diff;

    double res;
    if (v_b == v_c) {
        res = v_c - v_b;
    } else {
        if (max_val == b) {
            res = v_a + const_2000 - v_c;
        } else if (max_val == c) {
            res = const_2008 - v_a;
        } else {
            res = 0.0;
        }
    }

    res = (const_2010 * res) / const_2018;

    if (res > 0.0) {
        res = (res + const_2018) / const_2018;
    }

    *out_a = (float)res;
    *out_b = (float)rel_diff;
    *out_c = max_val;
}
