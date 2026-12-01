#include <stdio.h>

float get_wrapped_value(float *current_val, float offset, float *data_array, int limit) {
    float f_limit = (float)limit;

    while (*current_val > f_limit) {
        *current_val -= f_limit;
    }

    while (*current_val < 0.0f) {
        *current_val += f_limit;
    }

    int index = (int)*current_val;
    float result = data_array[index];

    *current_val += offset;

    return result;
}
