#include <stddef.h>

void vec3_min(float *dst, const float *src) {
    for (int i = 0; i < 3; i++) {
        if (dst[i] > src[i]) {
            dst[i] = src[i];
        }
    }
}
