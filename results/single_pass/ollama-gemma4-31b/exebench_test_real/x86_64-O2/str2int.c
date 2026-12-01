#include <stddef.h>

int parse_uint(const char *str, unsigned int *out) {
    *out = 0;
    if (*str == '\0') {
        return 0;
    }

    while (1) {
        unsigned char c = (unsigned char)*str;
        if (c < '0' || c > '9') {
            return 1;
        }

        unsigned int val = *out;
        *out = val * 10 + (c - '0');
        str++;

        if (*str == '\0') {
            break;
        }
    }

    return 0;
}
