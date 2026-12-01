#include <stddef.h>

void to_binary_string(char *buf, int value) {
    signed char i = 7;
    unsigned char mask = 1;
    while (i >= 0) {
        if (value & mask) {
            buf[i] = '1';
        } else {
            buf[i] = '0';
        }
        mask <<= 1;
        i--;
    }
}
