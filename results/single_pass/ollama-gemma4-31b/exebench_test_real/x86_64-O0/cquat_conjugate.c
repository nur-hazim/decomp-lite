#include <stdint.h>

extern double mask;

void process_vector(double *dest, const double *src) {
    uint64_t *dest_u = (uint64_t *)dest;
    const uint64_t *src_u = (const uint64_t *)src;
    uint64_t mask_u = *(uint64_t *)&mask;

    dest_u[0] = src_u[0] ^ mask_u;
    dest_u[1] = src_u[1] ^ mask_u;
    dest_u[2] = src_u[2] ^ mask_u;
    dest_u[3] = src_u[3];
}
