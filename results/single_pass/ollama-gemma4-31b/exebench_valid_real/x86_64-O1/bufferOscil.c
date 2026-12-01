#include <stdint.h>

float wrap_and_lookup(float *val, float *table, int step, float offset) {
    float v = *val;
    float s = (float)step;

    while (v > s) {
        v -= s;
    }
    while (v < 0.0f) {
        v += s;
    }

    *val = v;

    int index = (int)v;
    float table_val = table[index];

    *val = v + offset;

    return table_val;
}
