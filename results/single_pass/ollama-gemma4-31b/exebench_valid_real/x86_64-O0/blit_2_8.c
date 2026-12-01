#include <stddef.h>

void process_bit_stream(unsigned char a, unsigned char b, unsigned char count, unsigned char start_offset, unsigned char *src, unsigned char *dst) {
    unsigned char res1 = (a & 0xAA) | ((b >> 1) & 0x55);
    unsigned char res2 = ((a << 1) & 0xAA) | (b & 0x55);

    if (start_offset > 7) {
        return;
    }

    switch (start_offset) {
        case 0:
            if (res1 & 0xC0) {
                *dst = src[(res1 >> 6) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
        case 1:
            if (res2 & 0xC0) {
                *dst = src[(res2 >> 6) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
        case 2:
            if (res1 & 0x30) {
                *dst = src[(res1 >> 4) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
        case 3:
            if (res2 & 0x30) {
                *dst = src[(res2 >> 4) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
        case 4:
            if (res1 & 0x0C) {
                *dst = src[(res1 >> 2) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
        case 5:
            if (res2 & 0x0C) {
                *dst = src[(res2 >> 2) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
        case 6:
            if (res1 & 0x03) {
                *dst = src[(res1 >> 0) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
        case 7:
            if (res2 & 0x03) {
                *dst = src[(res2 >> 0) & 3];
            }
            dst++;
            count--;
            if (count == 0) return;
    }
}
