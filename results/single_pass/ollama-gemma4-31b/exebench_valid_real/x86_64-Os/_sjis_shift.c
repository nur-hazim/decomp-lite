#include <stdint.h>

void update_values(int32_t *p1, int32_t *p2) {
    uint8_t v1_byte = (uint8_t)*p1;
    uint8_t v2_byte = (uint8_t)*p2;

    int32_t r9 = (v2_byte <= 0x9e) ? 1 : 0;
    int32_t ecx = (v1_byte < 0xa0) ? 0x70 : 0xb0;

    int32_t edx = 0x7e;
    if (v2_byte <= 0x9e) {
        edx = ((int8_t)v2_byte < 0) ? 32 : 31;
    }

    int32_t res1 = 2 * ((int32_t)v1_byte - ecx) - r9;
    *p1 = res1;
    *p2 = *p2 - edx;
}
