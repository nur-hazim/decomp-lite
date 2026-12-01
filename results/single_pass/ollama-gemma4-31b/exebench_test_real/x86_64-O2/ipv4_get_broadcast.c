#include <stdint.h>

void calculate_bitmask(uint64_t val1, uint64_t val2, uint64_t *result) {
    uint64_t combined = val1 & val2;
    uint64_t inverted_lower = val2 ^ 0xFFFFFFFFU;
    *result = combined | inverted_lower;
}
