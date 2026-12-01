#include <stdint.h>
#include <stddef.h>

int replace_values(uint16_t *data, size_t count, uint16_t old_val, uint16_t new_val, int *result_ptr) {
    if (count > 0) {
        uint16_t *end = data + count;
        for (uint16_t *p = data; p < end; p++) {
            if (*p == old_val) {
                *p = new_val;
            }
        }
    }
    return *result_ptr;
}
