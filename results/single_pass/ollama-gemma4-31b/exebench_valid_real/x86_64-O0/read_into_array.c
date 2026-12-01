#include <stdint.h>

int store_value_at_index(int *val_ptr, int *array, int *index_ptr) {
    int index = *index_ptr;
    array[index] = *val_ptr;
    index_ptr++;
    return 0;
}
