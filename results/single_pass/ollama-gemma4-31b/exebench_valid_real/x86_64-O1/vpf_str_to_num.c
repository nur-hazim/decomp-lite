#include <stddef.h>

size_t parse_int(const char *s, int *result) {
    int val = 0;
    size_t len = 0;

    while (s[len] >= '0' && s[len] <= '9') {
        val = val * 10 + (s[len] - '0');
        len++;
    }

    *result = val;
    return len;
}
