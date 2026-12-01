#include <stddef.h>

void int_to_binary_string(int value, char *buffer) {
    buffer[5] = '\0';
    int mask = 16;
    for (int i = 0; i < 5; i++) {
        if (value & mask) {
            buffer[i] = '1';
        } else {
            buffer[i] = '0';
        }
        mask >>= 1;
    }
}
