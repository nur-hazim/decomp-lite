#include <stdint.h>

double * lqconj(double *a, double *astar)
{
    uint64_t *p_a = (uint64_t *)a;
    uint64_t *p_astar = (uint64_t *)astar;
    
    // In complex conjugation for quaternions or similar structures in this binary,
    // the real part is preserved and the imaginary parts are negated.
    // In IEEE 754 double precision, negation is flipping the sign bit (0x8000000000000000).
    uint64_t sign_bit = 0x8000000000000000ULL;

    p_astar[0] = p_a[0];
    p_astar[1] = p_a[1] ^ sign_bit;
    p_astar[2] = p_a[2] ^ sign_bit;
    p_astar[3] = p_a[3] ^ sign_bit;

    return astar;
}
