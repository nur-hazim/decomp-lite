#include <stddef.h>

char *sub_10f9(char *s, char *end, char c) {
    if (end <= s) {
        return s;
    }

    if (end - s == 1) {
        *s = '\0';
    } else {
        *s = c;
        *(s + 1) = '\0';
    }

    return s + 1;
}
