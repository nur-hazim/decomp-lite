#include <stddef.h>

int clamp_array_max(double *data, double max_val, size_t size) {
    for (size_t i = 0; i < size; i++) {
        if (data[i] > max_val) {
            data[i] = max_val;
        }
    }
    return 0;
}
