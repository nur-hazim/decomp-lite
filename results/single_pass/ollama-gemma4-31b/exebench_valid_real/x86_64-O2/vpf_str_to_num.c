#include <stddef.h>

size_t parse_int(const char *s, int *out) {
    unsigned int result = 0;
    size_t len = 0;

    if (s == NULL || s[0] == '\0') {
        *out = 0;
        return 0;
    }

    while (s[len] >= '0' && s[len] <= '9') {
        result = result * 10 + (s[len] - '0');
        len++;
    }

    *out = (int)result;
    return len;
}
