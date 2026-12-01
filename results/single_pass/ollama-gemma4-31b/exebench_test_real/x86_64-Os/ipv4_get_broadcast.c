#include <stdint>

void sub_10f9(uint64_t a, uint64_t b, uint64_t *out) {
    uint64_t mask = 0xffffffffU;
    uint64_t result = (a & b) | (b ^ mask);
    *out = result;
}
