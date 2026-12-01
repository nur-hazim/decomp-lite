#include <stdint.h>

void scale_and_add_arrays(int16_t *src, int16_t *dst, int count, int multiplier) {
    for (int i = 0; i < count; ++i) {
        long long val = src[i];
        val = (val * multiplier) / 100;
        val += dst[i];

        if (val < -32767) {
            val = -32767;
        } else if (val > 32767) {
            val = 32767;
        }

        dst[i] = (int16_t)val;
    }
}
