#include <stddef.h>

int parse_uint(const char *s, unsigned int *out) {
    *out = 0;
    unsigned int val = 0;

    if (*s == '\0') {
        return 0;
    }

    while (1) {
        unsigned char c = (unsigned char)*s;
        if (c < '0' || c > '9') {
            if (c == '\0') {
                break;
            }
            return 1;
        }

        val = val * 10 + (c - '0');
        *out = val;
        s++;
    }

    return 0;
}
