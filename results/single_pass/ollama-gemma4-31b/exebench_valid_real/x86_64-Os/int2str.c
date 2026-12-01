#include <string.h>

void convert_to_base(int val, char *str, int base) {
    if (base - 2 > 34) {
        if (str) {
            str[0] = '\0';
        }
        return;
    }

    int is_negative = 0;
    unsigned int uval;
    if (base == 10 && val < 0) {
        is_negative = 1;
        uval = (unsigned int)(-val);
    } else {
        uval = (unsigned int)val;
    }

    char buf[33];
    memset(buf, 0, sizeof(buf));

    const char *digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int i = 0;
    while (uval >= (unsigned int)base) {
        buf[i++] = digits[uval % base];
        uval /= base;
    }
    buf[i++] = digits[uval % base];

    if (is_negative) {
        buf[i++] = '-';
    }

    int j = 0;
    while (i > 0 && buf[i - 1] != '\0') {
        str[j++] = buf[--i];
    }
    str[j] = '\0';
}
