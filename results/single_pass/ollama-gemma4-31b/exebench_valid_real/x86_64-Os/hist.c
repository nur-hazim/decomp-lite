#include <stdint.h>

void process_data(int32_t *dest, int32_t *src, int32_t shift) {
    for (int i = 0; i < 512; ++i) {
        for (int j = 0; j < 4; ++j) {
            int32_t val = src[j];
            int32_t bits = (val >> shift) & 3;
            dest[((bits << 9) + i + 1)]++;
        }
        src += 4;
    }
}
