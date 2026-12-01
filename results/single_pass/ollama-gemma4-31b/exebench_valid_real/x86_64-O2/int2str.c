#include <stddef.h>

char *itostr(int val, char *dest, int base) {
    if (base < 2 || base > 36) {
        *dest = '\0';
        return dest;
    }

    char buffer[32];
    int i = 0;
    unsigned int uval;
    const char *digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    if (base == 10) {
        if (val < 0) {
            uval = -val;
        } else {
            uval = val;
        }
    } else {
        uval = (unsigned int)val;
    }

    while (uval >= (unsigned int)base) {
        buffer[i++] = digits[uval % base];
        uval /= base;
    }
    buffer[i++] = digits[uval % base];

    if (base == 10 && val < 0) {
        buffer[i++] = '-';
    }

    for (int j = 0; j < i; j++) {
        dest[j] = buffer[i - 1 - j];
    }
    dest[i] = '\0';

    return dest;
}
