#include <stddef.h>

void decode_interleaved_bits(int a, int b, int count, int start_stage, unsigned char *lookup, unsigned char *out) {
    unsigned char esi_final = (unsigned char)(((b >> 1) & 0x55) | (a & ~0x55));
    unsigned char eax_final = (unsigned char)(((a << 1) & ~0x55) | (b & 0x55));

    if (start_stage > 7) {
        return;
    }

    switch (start_stage) {
        case 0:
            if (esi_final > 63) {
                *out = lookup[(esi_final >> 6) & 0xFF];
            }
            if (--count == 0) return;
            out++;
            /* fallthrough */
        case 1:
            if (eax_final > 63) {
                *out = lookup[(eax_final >> 6) & 0xFF];
            }
            if (--count == 0) return;
            out++;
            /* fallthrough */
        case 2:
            if (esi_final & 0x30) {
                *out = lookup[(esi_final >> 4) & 0x3];
            }
            if (--count == 0) return;
            out++;
            /* fallthrough */
        case 3:
            if (eax_final & 0x30) {
                *out = lookup[(eax_final >> 4) & 0x3];
            }
            if (--count == 0) return;
            out++;
            /* fallthrough */
        case 4:
            if (esi_final & 0x0c) {
                *out = lookup[(esi_final >> 2) & 0x3];
            }
            if (--count == 0) return;
            out++;
            /* fallthrough */
        case 5:
            if (eax_final & 0x0c) {
                *out = lookup[(eax_final >> 2) & 0x3];
            }
            if (--count == 0) return;
            out++;
            /* fallthrough */
        case 6:
            if (esi_final & 0x03) {
                *out = lookup[esi_final & 0x3];
            }
            if (--count == 0) return;
            out++;
            /* fallthrough */
        case 7:
            if (eax_final & 0x03) {
                *out = lookup[eax_final & 0x3];
            }
            break;
    }
}
