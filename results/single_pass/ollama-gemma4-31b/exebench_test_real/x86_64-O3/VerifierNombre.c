#include <stddef.h>

int parse_integer_custom(const char *str, int *out) {
    *out = 0;
    int result = 0;

    if (str == NULL || *str == '\0') {
        return 1;
    }

    int i = 0;
    while (str[i] != '\0') {
        unsigned char c = (unsigned char)str[i];
        if (c >= '0' && c <= '9') {
            result = result * 10 + (c - '0');
            *out = result;
            i++;
        } else {
            if (c == '-') {
                *out = -result;
            }
            return 1;
        }
    }

    return 1;
}
