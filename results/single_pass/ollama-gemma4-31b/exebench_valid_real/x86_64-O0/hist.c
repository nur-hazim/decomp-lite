#include <stdint.h>

void update_counts(int32_t *dest, const int32_t *src, int32_t shift) {
    for (int32_t i = 0; i <= 511; ++i) {
        for (int32_t j = 0; j <= 3; ++j) {
            int32_t src_idx = (i * 4) + j;
            int32_t val = src[src_idx];
            int32_t offset = ((val >> shift) & 3) << 9;
            int32_t dest_idx = i + offset + 1;
            dest[dest_idx]++;
        }
    }
}
