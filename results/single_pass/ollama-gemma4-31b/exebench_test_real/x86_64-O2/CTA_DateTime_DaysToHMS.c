#include <stdint.h>

extern double scale_factor;

void compute_scaled_values(int *out1, int *out2, int *out3, double input) {
    int val = (int)(input * scale_factor);
    
    int64_t v_long = (int64_t)val;
    int res1 = (int)((v_long * (int64_t)0xffffffff91a2b3c5LL) >> 32) + val;
    res1 >>= 11;
    res1 -= (val >> 31);
    *out1 = res1;

    int res2 = (res1 * (int)0xfffff1f0) + val;

    int64_t res2_long = (int64_t)res2;
    int res3 = (int)((res2_long * (int64_t)0xffffffff88888889LL) >> 32) + res2;
    res3 >>= 5;
    res3 -= (res2 >> 31);
    *out2 = res3;

    int temp = res3 - (res3 << 4);
    int final_val = res2 + (temp * 4);
    *out3 = final_val;
}
