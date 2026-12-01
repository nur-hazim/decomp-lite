#include <stdint.h>

float sub_10f9(float offset, float *ptr, float *array, int step) {
    float fstep = (float)step;

    while (*ptr > fstep) {
        *ptr -= fstep;
    }
    while (*ptr < 0.0f) {
        *ptr += fstep;
    }

    int index = (int)*ptr;
    float value = array[index];
    *ptr += offset;

    return value;
}
