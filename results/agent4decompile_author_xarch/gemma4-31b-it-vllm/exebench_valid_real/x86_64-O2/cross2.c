#include <stdint.h>

void cross2(const float *v0, float *r0) {
    uint32_t v0_0 = *(const uint32_t *)&v0[0];
    uint32_t v0_1 = *(const uint32_t *)&v0[1];
    
    uint32_t r0_0 = v0_1 ^ 0x80000000;
    uint32_t r0_1 = v0_0;
    
    *(uint32_t *)&r0[0] = r0_0;
    *(uint32_t *)&r0[1] = r0_1;
}
