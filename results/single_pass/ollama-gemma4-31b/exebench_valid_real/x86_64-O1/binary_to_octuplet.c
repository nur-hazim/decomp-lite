#include <stddef.h>

void write_binary_byte(char *out, unsigned int value) {
    unsigned int mask = 1;
    char *ptr = out + 7;

    while (1) {
        if ((value & mask) == 1) {
            *ptr = '1';
        } else {
            *ptr = '0';
        }
        mask <<= 1;
        if (ptr == out) {
            break;
        }
        ptr--;
    }
}
