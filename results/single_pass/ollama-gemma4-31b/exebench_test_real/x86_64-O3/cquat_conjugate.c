#include <stdint.h>

extern uint64_t xor_mask;

void transform_vector(double *dest, const double *src) {
    uint64_t mask = xor_mask;
    uint64_t *d_ptr = (uint64_t *)dest;
    const uint64_t *s_ptr = (const uint64_t *)src;

    d_ptr[0] = s_ptr[0] ^ mask;
    d_ptr[1] = s_ptr[1] ^ mask;
    d_ptr[2] = s_ptr[2] ^ mask;
    d_ptr[3] = s_ptr[3];
}
