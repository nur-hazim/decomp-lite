#include <stddef.h>

void min_float_arrays(float *dest, const float *src) {
    for (int i = 0; i < 3; i++) {
        if (dest[i] > src[i]) {
            dest[i] = src[i];
        }
    }
}
