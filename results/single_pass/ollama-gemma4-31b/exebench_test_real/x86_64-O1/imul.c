#include <stdint.h>

void update_previous_element(int *array, int *index_ptr) {
    int index = *index_ptr;
    int current_value = array[index];
    *index_ptr = index - 1;
    array[index - 1] *= current_value;
}
