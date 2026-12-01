#include <stdint.h>

float sub_1100(float *val, float *lookup_table, int threshold, float current_sum) {
    float v = *val;
    float t = (float)threshold;

    if (v > t) {
        while (v > t) {
            v -= t;
        }
        *val = v;
    }

    if (v < 0.0f) {
        while (v < 0.0f) {
            v += t;
        }
        *val = v;
    }

    int idx = (int)v;
    float new_sum = current_sum + v;
    *val = new_sum;

    return lookup_table[idx];
}
