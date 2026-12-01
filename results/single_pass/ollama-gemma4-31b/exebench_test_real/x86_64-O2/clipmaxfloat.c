#include <stddef.h>

int cap_array(float limit, float *arr, size_t n) {
    if (n <= 0) {
        return 0;
    }

    float *end = arr + n;
    while (arr < end) {
        if (*arr > limit) {
            *arr = limit;
        }
        arr++;
    }

    return 0;
}
