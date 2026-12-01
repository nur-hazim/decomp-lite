#include <stdio.h>

extern double CONST_DIVISOR;
extern double SCALE_FACTOR;
extern double OFFSET_C;
extern double OFFSET_A;
extern double OFFSET_B;

void calculate_normalized_values(float *out1, float *out2, float *out3, float a_in, float b_in, float c_in) {
    double a = (double)a_in;
    double b = (double)b_in;
    double c = (double)c_in;

    double max_val;
    double min_val;

    if (a > b) {
        if (a > c) {
            max_val = a;
            min_val = (b < c) ? b : c;
        } else {
            max_val = c;
            min_val = b;
        }
    } else {
        if (b > c) {
            max_val = b;
            min_val = (a < c) ? a : c;
        } else {
            max_val = c;
            min_val = (a < b) ? a : b;
        }
    }

    double range = max_val - min_val;
    double res1;
    double res2 = 0.0;
    double res3 = max_val;

    if (max_val == 0.0 || range == 0.0) {
        res1 = min_val / CONST_DIVISOR;
    } else {
        double norm_a = (max_val - a) / range;
        double norm_b = (max_val - b) / range;
        double norm_c = (max_val - c) / range;

        double diff;
        if (max_val == a) {
            diff = norm_c - norm_b;
        } else if (max_val == b) {
            diff = (norm_a + OFFSET_A) - norm_c;
        } else { // max_val == c
            diff = (norm_b + OFFSET_B) - norm_a;
        }

        double scaled_diff = diff * SCALE_FACTOR;
        if (scaled_diff > 0.0) {
            res1 = scaled_diff + OFFSET_C;
        } else {
            res1 = min_val / CONST_DIVISOR;
        }
    }

    *out1 = (float)res1;
    *out2 = (float)res2;
    *out3 = (float)res3;
}
