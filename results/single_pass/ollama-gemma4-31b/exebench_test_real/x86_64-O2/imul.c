#include <stdint.h>

void multiply_and_decrement(int32_t *array, int32_t *index) {
    int32_t idx = (int8_t)*index;
    int32_t current_val = array[idx];
    *index = idx - 1;
    array[idx - 1] *= current_val;
}
