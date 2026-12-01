#include <stdint.h>

int update_value(uint64_t *dest, uint64_t *src) {
    dest[0] = src[0] ^ 0x8000000000000000ULL;
    dest[1] = src[1];
    return 1;
}
