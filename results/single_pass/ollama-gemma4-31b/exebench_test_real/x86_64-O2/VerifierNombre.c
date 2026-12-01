#include <stddef.h>

int parse_integer(const char *s, int *out) {
    *out = 0;
    if (s == NULL || *s == '\0') {
        return 1;
    }

    char c = *s;
    const char *ptr = s + 1;

    while (c >= '0' && c <= '9') {
        *out = (*out * 10) + (c - '0');
        c = *ptr;
        ptr++;
    }

    if (c == '\0') {
        return 1;
    } else if (c == '-') {
        *out = -(*out);
        return 1;
    } else {
        return 0;
    }
}
