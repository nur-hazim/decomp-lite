#include <stdint.h>
#include <stddef.h>

int replace_shorts(uint16_t *array, size_t size, uint16_t old_val, uint16_t new_val, int *result_ptr) {
    for (size_t i = 0; i < size; i++) {
        if (array[i] == old_val) {
            array[i] = new_val;
        }
    }
    return *result_ptr;
}
