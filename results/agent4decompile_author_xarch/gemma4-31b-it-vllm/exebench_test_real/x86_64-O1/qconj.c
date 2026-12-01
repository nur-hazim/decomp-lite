#include <stdint.h>

float * qconj(float *a, float *astar)
{
    uint32_t *p_a = (uint32_t *)a;
    uint32_t *p_astar = (uint32_t *)astar;
    
    // In quaternion conjugation for specific binary implementations, 
    // the real part is kept and the imaginary parts are negated.
    // The decompiled XOR logic with a constant usually represents 
    // a bit-flip of the sign bit (0x80000000) for IEEE 754 floats.
    uint32_t sign_bit = 0x80000000;

    p_astar[0] = p_a[0];
    p_astar[1] = p_a[1] ^ sign_bit;
    p_astar[2] = p_a[2] ^ sign_bit;
    p_astar[3] = p_a[3] ^ sign_bit;

    return astar;
}
