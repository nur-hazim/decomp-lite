#include <stddef.h>

void int_to_binary_string(char *dest, int val) {
    int i = 7;
    int mask = 1;
    while (mask <= 254) {
        if (val & mask) {
            dest[i] = '1';
        } else {
            dest[i] = '0';
        }
        i--;
        mask <<= 1;
    }
    dest[8] = ' ';
    dest[9] = '\0';
}
