#include <stdint.h>

void unpack_bits(int value, uint8_t *buffer) {
    int mask = 0x80;
    for (int i = 0; i <= 7; i++) {
        if ((value & mask) != 0) {
            buffer[i] = 1;
        } else {
            buffer[i] = 0;
        }
        value <<= 1;
    }
}
