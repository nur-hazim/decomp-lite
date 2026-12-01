#include <stddef.h>

void sub_1100(int a, int b, int count, int mode, const unsigned char *lookup, unsigned char *out) {
    unsigned char val_eax = (unsigned char)((b & 0x55) | ((a << 1) & 0xAA));
    unsigned char val_ecx = (unsigned char)(((b >> 1) & 0x55) | (a & 0xAA));

    int i = count;
    int current_step = mode;

    if (current_step > 7) return;

    while (current_step <= 7 && i > 0) {
        switch (current_step) {
            case 0:
                if (val_eax & 3) {
                    *out = lookup[val_eax & 3];
                }
                break;
            case 1:
                if (val_ecx & 3) {
                    *out = lookup[val_ecx & 3];
                }
                break;
            case 2:
                if (val_eax & 0x0C) {
                    *out = lookup[(val_eax >> 2) & 3];
                }
                break;
            case 3:
                if (val_ecx & 0x0C) {
                    *out = lookup[(val_ecx >> 2) & 3];
                }
                break;
            case 4:
                if (val_eax & 0x30) {
                    *out = lookup[(val_eax >> 4) & 3];
                }
                break;
            case 5:
                if (val_ecx & 0x30) {
                    *out = lookup[(val_ecx >> 4) & 3];
                }
                break;
            case 6:
                if (val_eax > 0x3F) {
                    *out = lookup[val_eax >> 6];
                }
                break;
            case 7:
                if (val_ecx > 0x3F) {
                    *out = lookup[val_ecx >> 6];
                }
                break;
        }

        i--;
        if (i == 0) break;
        out++;
        current_step++;
    }
}
