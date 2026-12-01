#include <stdint.h>

int calculate_modified_value(uint64_t a, uint64_t b, uint64_t *out) {
    uint64_t mask = 0xFFFFFFFFUL;
    uint64_t result = (a & b) | (b ^ mask);
    *out = result;
    return 0;
}
