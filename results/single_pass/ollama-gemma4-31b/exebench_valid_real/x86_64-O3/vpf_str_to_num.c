#include <stddef.h>

size_t parse_unsigned_int(const char *str, unsigned int *out) {
    if (str == NULL || *str == '\0') {
        if (out) *out = 0;
        return 0;
    }

    unsigned int result = 0;
    const char *ptr = str;

    while (*ptr >= '0' && *ptr <= '9') {
        result = result * 10 + (*ptr - '0');
        ptr++;
    }

    if (out) {
        *out = result;
    }
    return (size_t)(ptr - str);
}
