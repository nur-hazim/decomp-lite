#include <stdint.h>

int update_min_values(int64_t *array, int64_t value, int64_t size) {
    for (int64_t i = 0; i < size; i++) {
        if (value > array[i]) {
            array[i] = value;
        }
    }
    return 0;
}
