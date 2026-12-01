#include <stddef.h>

char *itob(int value, char *str, int base) {
    if (base < 2 || base > 36) {
        if (str) {
            *str = '\0';
        }
        return str;
    }

    char buffer[32];
    int i = 0;
    unsigned int uvalue;
    int is_negative = 0;

    if (base == 10 && value < 0) {
        is_negative = 1;
        uvalue = (unsigned int)-value;
    } else {
        uvalue = (unsigned int)value;
    }

    const char *digits = "0123456789abcdefghijklmnopqrstuvwxyz";

    do {
        buffer[i++] = digits[uvalue % base];
        uvalue /= base;
    } while (uvalue >= (unsigned int)base);

    if (is_negative) {
        buffer[i++] = '-';
    }

    char *dest = str;
    for (int j = i - 1; j >= 0; j--) {
        *dest++ = buffer[j];
    }
    *dest = '\0';

    return str;
}
