#include <stddef.h>

void sub_1100(int a, int b, int count, int offset, unsigned char *alphabet, unsigned char *out) {
    if (offset > 7) {
        return;
    }

    unsigned char s = (unsigned char)(((b >> 1) & 0x55) | (a & 0xAA));
    unsigned char e = (unsigned char)((b & 0x55) | ((a << 1) & 0xAA));

    for (int i = offset; i < 8 && count > 0; ++i) {
        int condition = 0;
        unsigned char val = 0;

        switch (i) {
            case 0:
                if (s > 63) {
                    condition = 1;
                    val = s >> 6;
                }
                break;
            case 1:
                if (e > 63) {
                    condition = 1;
                    val = e >> 6;
                }
                break;
            case 2:
                if (s & 0x30) {
                    condition = 1;
                    val = (s >> 4) & 0x03;
                }
                break;
            case 3:
                if (e & 0x30) {
                    condition = 1;
                    val = (e >> 4) & 0x03;
                }
                break;
            case 4:
                if (s & 0x0C) {
                    condition = 1;
                    val = (s >> 2) & 0x03;
                }
                break;
            case 5:
                if (e & 0x0C) {
                    condition = 1;
                    val = (e >> 2) & 0x03;
                }
                break;
            case 6:
                if (s & 0x03) {
                    condition = 1;
                    val = s & 0x03;
                }
                break;
            case 7:
                if (e & 0x03) {
                    condition = 1;
                    val = e & 0x03;
                }
                break;
        }

        if (condition) {
            *out = alphabet[val];
        }

        count--;
        if (count == 0) {
            break;
        }
        out++;
    }
}
