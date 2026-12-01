#include <stdint.h>

int update_bits(int32_t *ptr, int32_t mask, int32_t val) {
    *ptr = (~mask & *ptr) ^ val;
    return 0;
}
