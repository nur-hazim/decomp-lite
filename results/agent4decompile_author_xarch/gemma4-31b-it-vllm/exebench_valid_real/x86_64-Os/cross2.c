#include <stdint.h>

void cross2(const float *v0, float *r0) {
    uint32_t v0_int0, v0_int1;
    uint32_t r0_int0, r0_int1;

    // Treat the float pointers as uint32_t pointers to perform bitwise operations
    v0_int0 = *(const uint32_t *)&v0[0];
    v0_int1 = *(const uint32_t *)&v0[1];

    // The logic observed in the failure: 
    // Expected[0] is -Actual[0]. 
    // In IEEE 754, negating a float is flipping the sign bit (0x80000000).
    // The original decompiled code showed an XOR with a data variable.
    // The difference between Actual and Expected is exactly the sign bit of the first element.
    
    r0_int0 = v0_int1 ^ 0x80000000; 
    r0_int1 = v0_int0;

    *(uint32_t *)&r0[0] = r0_int0;
    *(uint32_t *)&r0[1] = r0_int1;
}
