#include <stdint.h>

int store_and_check(int32_t *dest, int64_t src) {
    *dest = (int32_t)src;
    return (src != (int64_t)(int32_t)src);
}
