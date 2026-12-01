#include <stdint.h>
#include <stddef.h>

int replace_shorts(uint16_t *data, size_t length, uint16_t old_val, uint16_t new_val, int *result_ptr) {
    for (size_t i = 0; i < length; ++i) {
        if (data[i] == old_val) {
            data[i] = new_val;
        }
    }
    return *result_ptr;
}
