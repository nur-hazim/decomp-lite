#include <stddef.h>

void process_bits(unsigned char a, unsigned char b, unsigned char count, unsigned char start_index, const unsigned char *src, unsigned char *dest) {
    unsigned char val_fe = (a & 0xAA) | ((b >> 1) & 0x55);
    unsigned char val_ff = ((a << 1) & 0xAA) | (b & 0x55);

    for (int i = start_index; i < 8; ++i) {
        unsigned char bits;
        if (i % 2 == 0) {
            bits = (val_ff >> ((i / 2) * 2)) & 3;
        } else {
            bits = (val_fe >> ((i / 2) * 2)) & 3;
        }

        if (bits != 0) {
            *dest = src[bits];
            dest++;
        }
        
        count--;
        if (count == 0) {
            break;
        }
    }
}
