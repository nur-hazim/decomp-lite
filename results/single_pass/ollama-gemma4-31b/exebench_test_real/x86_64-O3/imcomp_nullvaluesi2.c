#include <stdint.h>
#include <stddef.h>

int replace_shorts(uint16_t *data, size_t count, uint16_t old_val, uint16_t new_val, int *result) {
    if (count > 0) {
        for (size_t i = 0; i < count; ++i) {
            if (data[i] == old_val) {
                data[i] = new_val;
            }
        }
    }
    return *result;
}
