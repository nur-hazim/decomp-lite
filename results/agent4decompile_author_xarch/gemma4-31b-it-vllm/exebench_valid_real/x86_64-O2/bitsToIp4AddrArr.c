#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

typedef uint32_t uint;
typedef uint64_t ulong;
typedef uint64_t undefined8;

static inline uint64_t CONCAT44(uint32_t a, uint32_t b) {
    return ((uint64_t)a << 32) | (uint32_t)b;
}

undefined8 bitsToIp4AddrArr(uint param_1, ulong *param_2) {
    *param_2 = CONCAT44(param_1 >> 0x10, param_1 >> 0x18) & 0xffffffffff;
    param_2[1] = CONCAT44(param_1, param_1 >> 8) & 0xff000000ff;
    return 0;
}
