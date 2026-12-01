#include <stdint.h>

float * qconj(float *a, float *astar)
{
    uint32_t *p_a = (uint32_t *)a;
    uint32_t *p_astar = (uint32_t *)astar;
    
    /* 
       In the original binary, DAT_00102000 likely represents a constant 
       used for conjugation in a quaternion representation. 
       Based on the logic of qconj (quaternion conjugate), 
       the real part (index 0) remains the same, and the imaginary 
       parts (indices 1, 2, 3) are negated.
       In IEEE 754, negating a float is equivalent to XORing with 0x80000000.
    */
    uint32_t mask = 0x80000000;

    p_astar[0] = p_a[0];
    p_astar[1] = p_a[1] ^ mask;
    p_astar[2] = p_a[2] ^ mask;
    p_astar[3] = p_a[3] ^ mask;

    return astar;
}
