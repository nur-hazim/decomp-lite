#include <stddef.h>

int parse_unsigned_int(const char *str, int *result) {
    int acc = 0;
    const char *ptr = str;

    while (*str != '\0') {
        if (*ptr < '0' || *ptr > '9') {
            break;
        }
        acc = (acc * 10) + (*ptr - '0');
        ptr++;
    }

    *result = acc;
    return (int)(ptr - str);
}
