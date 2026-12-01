#include <stddef.h>

void update_max_floats(float *dst, const float *src) {
    for (int i = 0; i < 3; ++i) {
        if (src[i] > dst[i]) {
            dst[i] = src[i];
        }
    }
}
