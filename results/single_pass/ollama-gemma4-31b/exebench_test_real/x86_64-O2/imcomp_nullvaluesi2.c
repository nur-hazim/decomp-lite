#include <stddef.h>

int replace_values(unsigned short *data, size_t count, unsigned short old_val, unsigned short new_val, int *result_ptr) {
    if (count > 0) {
        for (size_t i = 0; i < count; ++i) {
            if (data[i] == old_val) {
                data[i] = new_val;
            }
        }
    }
    return *result_ptr;
}
