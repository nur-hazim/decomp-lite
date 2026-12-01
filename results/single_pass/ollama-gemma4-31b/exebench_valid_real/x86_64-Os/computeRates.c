#include <stdint.h>

extern uint64_t g_xor_mask;

void transform_point(double *dest, double *src) {
    uint64_t *src_u = (uint64_t *)src;
    uint64_t *dest_u = (uint64_t *)dest;

    dest_u[0] = src_u[1] ^ g_xor_mask;
    dest_u[1] = src_u[0];
}
