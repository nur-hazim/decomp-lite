#include <stdint.h>

float * qconj(float *a, float *astar)
{
    uint32_t *p_a = (uint32_t *)a;
    uint32_t *p_astar = (uint32_t *)astar;
    
    /* 
       The previous DAT_00102000 was likely a constant from the binary's 
       data section. In the context of a 'qconj' (quaternion conjugate), 
       the operation is typically (w, x, y, z) -> (w, -x, -y, -z).
       In IEEE 754, negating a float is flipping the sign bit (0x80000000).
    */
    uint32_t sign_bit = 0x80000000;

    p_astar[0] = p_a[0];
    p_astar[1] = p_a[1] ^ sign_bit;
    p_astar[2] = p_a[2] ^ sign_bit;
    p_astar[3] = p_a[3] ^ sign_bit;

    return astar;
}
