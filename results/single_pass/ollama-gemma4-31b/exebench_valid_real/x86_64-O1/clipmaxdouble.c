#include <stddef.h>

int cap_array_values(double limit, double *array, size_t size) {
    if (size <= 0) {
        return 0;
    }

    double *end = array + size;
    for (double *ptr = array; ptr < end; ++ptr) {
        if (*ptr > limit) {
            *ptr = limit;
        }
    }

    return 0;
}
