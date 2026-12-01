#include <stdint.h>

int modify_bits(int32_t *value, int32_t mask, int32_t xor_val) {
    *value = (*value & ~mask) ^ xor_val;
    return 0;
}
