#include <stdint.h>

float * qconj(float *a, float *astar)
{
    uint32_t *p_a = (uint32_t *)a;
    uint32_t *p_astar = (uint32_t *)astar;
    
    // In quaternion conjugation, the real part (index 0) remains the same,
    // and the imaginary parts (indices 1, 2, 3) are negated.
    // In IEEE 754, negating a float is flipping the sign bit (0x80000000).
    uint32_t sign_bit = 0x80000000;

    p_astar[0] = p_a[0];
    p_astar[1] = p_a[1] ^ sign_bit;
    p_astar[2] = p_a[2] ^ sign_bit;
    p_astar[3] = p_a[3] ^ sign_bit;

    return astar;
}
