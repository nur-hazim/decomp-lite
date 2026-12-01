#include <stdint.h>

void fill_buffer(int16_t *src, uint16_t *dest) {
    int32_t val = *src;
    uint16_t result = (uint16_t)((val + 3) >> 3);
    
    uint16_t *p = dest;
    for (int i = 0; i < 512; i += 64) {
        *p = result;
        p[16] = result;
        p += 32;
    }
}
