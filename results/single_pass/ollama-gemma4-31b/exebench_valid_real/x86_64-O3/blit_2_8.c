#include <stdint.h>

void sub_1100(int32_t arg1, int32_t arg2, int32_t count, int32_t mode, uint8_t *table, uint8_t *out) {
    uint32_t v1 = ((uint32_t)(arg2 >> 1) & 0x55) | ((uint32_t)arg1 & ~0x55);
    uint32_t v2 = ((uint32_t)arg2 & 0x55) | (((uint32_t)arg1 << 1) & ~0x55);

    if (mode > 7) {
        return;
    }

    // The jump table based on 'mode' is not provided, but the assembly shows a sequence of operations.
    // We implement the logic found in the disassembled blocks.
    while (count > 0) {
        if (v1 > 63) {
            *out++ = table[(v1 >> 6) & 0xFF];
            count--;
        }
        if (count == 0) break;

        if (v2 > 63) {
            *out++ = table[(v2 >> 6) & 0xFF];
            count--;
        }
        if (count == 0) break;

        if (v1 & 0x30) {
            *out++ = table[(v1 >> 4) & 0x3];
            count--;
        }
        if (count == 0) break;

        if (v2 & 0x30) {
            *out++ = table[(v2 >> 4) & 0x3];
            count--;
        }
        if (count == 0) break;

        if (v1 & 0x0C) {
            *out++ = table[(v1 >> 2) & 0x3];
            count--;
        }
        if (count == 0) break;

        if (v2 & 0x0C) {
            *out++ = table[(v2 >> 2) & 0x3];
            count--;
        }
        if (count == 0) break;

        if ((v1 & 0x3) != 0) {
            *out++ = table[v1 & 0x3];
            count--;
            if (count == 1) break;
        } else {
            if ((v2 & 0x3) != 0) {
                *out++ = table[v2 & 0x3];
                count--;
            }
            break;
        }
    }
}
