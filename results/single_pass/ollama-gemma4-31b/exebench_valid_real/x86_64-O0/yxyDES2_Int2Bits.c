#include <stddef.h>

void store_nibble(int value, unsigned char *buffer) {
    for (int i = 0; i <= 3; i++) {
        buffer[i] = ((value << i) >> 3) & 1;
    }
}
