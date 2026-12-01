#include <stdint.h>

float * qconj(float *a, float *astar)
{
    uint32_t *p_a = (uint32_t *)a;
    uint32_t *p_astar = (uint32_t *)astar;
    
    /* 
       In the context of quaternion conjugation in many binary implementations, 
       the real part is preserved and the imaginary parts are negated.
       The previous 'DAT_00102000' was likely a representation of 0x80000000 
       used to flip the sign bit of IEEE 754 floats.
    */
    uint32_t sign_flip = 0x80000000;

    p_astar[0] = p_a[0];
    p_astar[1] = p_a[1] ^ sign_flip;
    p_astar[2] = p_a[2] ^ sign_flip;
    p_astar[3] = p_a[3] ^ sign_flip;

    return astar;
}
