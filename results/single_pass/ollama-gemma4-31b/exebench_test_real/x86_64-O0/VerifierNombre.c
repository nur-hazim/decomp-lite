#include <stddef.h>

int parse_integer(const char *str, int *out_value) {
    int i = 0;
    *out_value = 0;

    while (str[i] != '\0') {
        unsigned char c = (unsigned char)str[i];
        if (c > '/' && c <= '9') {
            *out_value = (*out_value * 10) + (c - '0');
            i++;
        } else if (c == '-') {
            *out_value = -(*out_value);
            return 1;
        } else {
            return 0;
        }
    }

    return 1;
}
