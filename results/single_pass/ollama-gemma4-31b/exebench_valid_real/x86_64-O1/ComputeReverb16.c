#include <stdint.h>

void apply_gain(int16_t *src, int16_t *dst, int len, int multiplier) {
    if (len <= 0) {
        return;
    }

    const int64_t magic = 0xa3d70a3d70a3d70bLL;

    for (int i = 0; i < len; i++) {
        int64_t temp = (int64_t)src[i] * multiplier;
        
        __int128 full_res = (__int128)temp * magic;
        int64_t high_part = (int64_t)(full_res >> 64);
        
        int64_t scaled = (high_part + temp) >> 6;
        scaled -= (temp >> 63);
        
        int64_t result = (int64_t)dst[i] + scaled;
        
        if (result < -32767) {
            result = -32767;
        } else if (result > 32767) {
            result = 32767;
        }
        
        dst[i] = (int16_t)result;
    }
}
