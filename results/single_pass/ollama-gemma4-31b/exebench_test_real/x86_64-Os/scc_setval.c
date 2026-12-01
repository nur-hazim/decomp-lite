#include <stdint.h>

int modify_bits(int32_t *value, int32_t mask, int32_t xor_val) {
    int32_t result = (*value & ~mask) ^ xor_val;
    *value = result;
    return 0;
}
