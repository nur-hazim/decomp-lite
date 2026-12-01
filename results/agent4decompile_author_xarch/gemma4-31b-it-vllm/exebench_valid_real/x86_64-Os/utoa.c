#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int utoa(char *str, unsigned int u, int spec) {
    char buf[64];
    int i = 0;
    unsigned int base = 0;
    const char *digits = NULL;

    if (spec == 'o') {
        base = 8;
        digits = "01234567";
    } else if (spec == 'x') {
        base = 16;
        digits = "0123456789abcdef";
    } else if (spec == 'X') {
        base = 16;
        digits = "0123456789ABCDEF";
    } else if (spec == 'u' || spec == 'd' || spec == 'i') {
        base = 10;
        digits = "0123456789";
    } else {
        return -1;
    }

    unsigned int temp_u = u;
    do {
        buf[i++] = digits[temp_u % base];
        temp_u /= base;
    } while (temp_u > 0);

    int len = i;
    for (int j = 0; j < len; j++) {
        str[j] = buf[len - 1 - j];
    }
    str[len] = '\0';

    return len;
}
