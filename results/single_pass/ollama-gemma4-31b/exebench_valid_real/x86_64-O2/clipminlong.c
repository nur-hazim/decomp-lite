#include <stddef.h>

int apply_minimum(long *array, long min_val, long count) {
    if (count <= 0) {
        return 0;
    }

    long *end = array + count;
    while (array < end) {
        if (*array < min_val) {
            *array = min_val;
        }
        array++;
    }

    return 0;
}
