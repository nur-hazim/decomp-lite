#include <stdint.h>

void process_interleaved_bits(int a, int b, int count, int start_block, const uint8_t *lookup_table, uint8_t *output) {
    uint32_t v1 = (( (uint32_t)a << 1) & 0xAA) | ((uint32_t)b & 0x55);
    uint32_t v2 = (((uint32_t)b >> 1) & 0x55) | ((uint32_t)a & 0xAA);

    if (start_block < 0 || start_block > 7) {
        return;
    }

    switch (start_block) {
        case 0: {
            uint32_t val = v1 & 0x3;
            if (val != 0) {
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
        /* fallthrough */
        case 1: {
            uint32_t val = v2 & 0x3;
            if (val != 0) {
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
        /* fallthrough */
        case 2: {
            if (v1 & 0xC) {
                uint32_t val = (v1 >> 2) & 0x3;
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
        /* fallthrough */
        case 3: {
            if (v2 & 0xC) {
                uint32_t val = (v2 >> 2) & 0x3;
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
        /* fallthrough */
        case 4: {
            if (v1 & 0x30) {
                uint32_t val = (v1 >> 4) & 0x3;
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
        /* fallthrough */
        case 5: {
            if (v2 & 0x30) {
                uint32_t val = (v2 >> 4) & 0x3;
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
        /* fallthrough */
        case 6: {
            if (v1 > 0x3F) {
                uint32_t val = (v1 >> 6) & 0x3;
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
        /* fallthrough */
        case 7: {
            if (v2 > 0x3F) {
                uint32_t val = (v2 >> 6) & 0x3;
                *output++ = lookup_table[val];
            }
            count--;
            if (count == 0) return;
        }
    }
}
