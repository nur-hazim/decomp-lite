#include <stdint.h>

void count_buckets(int32_t *counts, int32_t *src, int32_t shift) {
    for (int i = 0; i < 512; i++) {
        for (int j = 0; j < 4; j++) {
            int32_t val = src[i * 4 + j];
            int32_t bucket = (val >> shift) & 3;
            int32_t index = i + (bucket << 9) + 1;
            counts[index]++;
        }
    }
}
