#include <stddef.h>

void ensure_minimum(long *array, long min_value, long count) {
    if (count <= 0) {
        return;
    }

    long *end = array + count;
    while (array < end) {
        if (*array < min_value) {
            *array = min_value;
        }
        array++;
    }
}
