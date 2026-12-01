#include <stdint>

void compute_bitmask(uint64_t a, uint64_t b, uint64_t *out) {
    uint64_t result = (a & b);
    result |= (0xFFFFFFFFUL ^ b);
    *out = result;
}
