#include <stddef.h>

size_t strcpy_with_len(char *dest, const char *src) {
    size_t i = 0;
    while (1) {
        char c;

        c = src[i];
        dest[i] = c;
        if (c == '\0') {
            return i;
        }

        c = src[i + 1];
        dest[i + 1] = c;
        if (c == '\0') {
            return i + 1;
        }

        c = src[i + 2];
        dest[i + 2] = c;
        if (c == '\0') {
            return i + 2;
        }

        c = src[i + 3];
        dest[i + 3] = c;
        if (c == '\0') {
            return i + 3;
        }

        i += 4;
    }
}
