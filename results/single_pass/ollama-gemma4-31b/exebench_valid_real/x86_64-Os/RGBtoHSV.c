#include <stdio.h>

extern float CONSTANT_2000;
extern float CONSTANT_2004;
extern float CONSTANT_2008;
extern float CONSTANT_200c;
extern float CONSTANT_2010;

void calculate_normalized_metric(float *out_result, float *out_ratio, float *out_max, float a, float b, float c) {
    float max_val = a;
    if (b > max_val) max_val = b;
    if (c > max_val) max_val = c;

    float min_val = a;
    if (b < min_val) min_val = b;
    if (c < min_val) min_val = c;

    float ratio = 0.0f;
    float result = 0.0f;

    if (max_val == 0.0f) {
        result = CONSTANT_2000;
    } else {
        ratio = (max_val - min_val) / max_val;
        if (ratio == 0.0f) {
            result = (b - c) / max_val;
        } else {
            if (b == max_val) {
                result = ((c - a) / max_val) + CONSTANT_2004;
            } else {
                result = ((a - b) / max_val) + CONSTANT_2008;
            }
        }
    }

    result *= CONSTANT_200c;
    if (result > 0.0f) {
        result += CONSTANT_2010;
    }

    *out_max = max_val;
    *out_ratio = ratio;
    *out_result = result;
}
