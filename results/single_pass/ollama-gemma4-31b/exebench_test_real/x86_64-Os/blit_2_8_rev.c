#include <stddef.h>

void sub_10f9(int a, int b, int count, int start_offset, const unsigned char *alphabet, unsigned char *out) {
    unsigned int val1 = (unsigned int)((a & ~0x5) | ((b >> 1) & 0x55));
    unsigned int val2 = (unsigned int)(((a << 1) & ~0x5) | (b & 0x55));

    if (start_offset > 7) {
        return;
    }

    int i = start_offset;
    while (i < 8 && count > 0) {
        switch (i) {
            case 0:
                if (val2 & 0x3) {
                    *out = alphabet[val2 & 0x3];
                }
                break;
            case 1:
                if (val1 & 0x3) {
                    *out = alphabet[val1 & 0x3];
                }
                break;
            case 2:
                if (val2 & 0xc) {
                    *out = alphabet[(val2 >> 2) & 0x3];
                }
                break;
            case 3:
                if (val1 & 0xc) {
                    *out = alphabet[(val1 >> 2) & 0x3];
                }
                break;
            case 4:
                if (val2 & 0x30) {
                    *out = alphabet[(val2 >> 4) & 0x3];
                }
                break;
            case 5:
                if (val1 & 0x30) {
                    *out = alphabet[(val1 >> 4) & 0x3];
                }
                break;
            case 6:
                if (val2 > 0x3f) {
                    *out = alphabet[(val2 >> 6) & 0xff];
                }
                break;
            case 7:
                if (val1 > 0x3f) {
                    *out = alphabet[(val1 >> 6) & 0xff];
                }
                break;
        }

        count--;
        if (count <= 0) {
            return;
        }
        
        if (i < 7) {
            out++;
        }
        i++;
    }
}
