#include <stddef.h>

int parse_uint(const char *str, unsigned int *result) {
    *result = 0;
    if (*str == '\0') {
        return 0;
    }

    while (*str != '\0') {
        unsigned char c = (unsigned char)*str;
        if (c < '0' || c > '9') {
            return 1;
        }
        *result = *result * 10 + (c - '0');
        str++;
    }

    return 0;
}
