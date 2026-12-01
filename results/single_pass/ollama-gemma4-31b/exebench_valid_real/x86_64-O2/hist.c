#include <stdint.h>

void update_histogram(int32_t *counts, int32_t *data, int32_t shift) {
    for (int32_t r8 = 0; r8 < 512; ++r8) {
        for (int32_t i = 0; i < 4; ++i) {
            int32_t val = data[r8 * 4 + i];
            int32_t bucket = (val >> shift) & 3;
            int32_t index = r8 + (bucket * 512) + 1;
            counts[index]++;
        }
    }
}
