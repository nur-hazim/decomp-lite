#include <stddef.h>

void write_binary_byte(char *dest, unsigned char val) {
    unsigned int mask = 1;
    char *ptr = dest + 7;

    while (1) {
        *ptr = (val & mask) ? '1' : '0';
        mask <<= 1;
        if (ptr == dest) {
            break;
        }
        ptr--;
    }

    dest[8] = ' ';
    dest[9] = '\0';
}
