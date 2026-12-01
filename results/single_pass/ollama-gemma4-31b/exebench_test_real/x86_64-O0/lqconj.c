#include <stdint.h>

void transform_data(double *src, double *dst) {
    static const uint64_t masks[] = {
        0x0, // Not used
        0x0, // Value at 0xecb(%rip)
        0x0, // Value at 0xea7(%rip)
        0x0  // Value at 0xe83(%rip)
    };

    uint64_t *s = (uint64_t *)src;
    uint64_t *d = (uint64_t *)dst;

    d[0] = s[0];
    d[1] = s[1] ^ masks[1];
    d[2] = s[2] ^ masks[2];
    d[3] = s[3] ^ masks[3];
}
