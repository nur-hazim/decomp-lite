#include <stdint.h>

void multiply_and_decrement_index(int32_t *array, int8_t *index_ptr) {
    int8_t current_index = *index_ptr;
    int32_t current_value = array[current_index];
    
    *index_ptr = current_index - 1;
    
    array[current_index - 1] *= current_value;
}
