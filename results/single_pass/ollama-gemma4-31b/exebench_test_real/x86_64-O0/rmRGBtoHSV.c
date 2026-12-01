#include <stddef.h>

extern double CONST_MULT;
extern double CONST_OFFSET;
extern double CONST_DIV;

void calculate_relative_metrics(float *out_result, float *out_diff_ratio, float *out_max_val, float f1, float f2, float f3) {
    double d1 = (double)f1;
    double d2 = (double)f2;
    double d3 = (double)f3;

    double max_val = d1;
    if (d2 > max_val) {
        max_val = d2;
    }
    if (d3 > max_val) {
        max_val = d3;
    }

    double min_val = d1;
    if (d2 < min_val) {
        min_val = d2;
    }
    if (d3 < min_val) {
        min_val = d3;
    }

    double diff_ratio = 0.0;
    if (max_val != 0.0) {
        diff_ratio = (max_val - min_val) / max_val;
    }

    double res2 = 0.0;
    if (diff_ratio != 0.0) {
        double range = max_val - min_val;
        double t1 = (max_val - d1) / range;
        double t2 = (max_val - d2) / range;
        double t3 = (max_val - d3) / range;

        if (d1 == max_val) {
            res2 = t3 - t2;
        } else if (d2 == max_val) {
            res2 = 2.0 + t1 - t3;
        } else if (d3 == max_val) {
            res2 = 2.0 + t2 - t1;
        }
    }

    res2 *= CONST_MULT;
    if (res2 > 0.0) {
        res2 += CONST_OFFSET;
    }
    double final_result = res2 / CONST_DIV;

    *out_result = (float)final_result;
    *out_diff_ratio = (float)diff_ratio;
    *out_max_val = (float)max_val;
}
