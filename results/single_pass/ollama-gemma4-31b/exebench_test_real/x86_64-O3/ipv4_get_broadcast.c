#include <stdint.h>

int sub_1100(uint64_t *out, uint64_t a, uint64_t b) {
    *out = (a & b) | (b ^ 0xFFFFFFFF);
    return 0;
}
