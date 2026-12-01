#include <stddef.h>

int ensure_minimum(long *array, long min_value, size_t size) {
    for (size_t i = 0; i < size; ++i) {
        if (array[i] < min_value) {
            array[i] = min_value;
        }
    }
    return 0;
}
