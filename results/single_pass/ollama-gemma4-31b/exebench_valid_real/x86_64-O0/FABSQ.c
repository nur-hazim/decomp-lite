#include <stdint.h>

int copy_masked_value(int64_t *dest, int64_t *src) {
    dest[0] = src[0] & 0x7fffffffffffffffLL;
    dest[1] = src[1];
    return 1;
}
