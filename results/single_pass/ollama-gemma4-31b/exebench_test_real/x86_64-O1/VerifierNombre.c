#include <stddef.h>

int parse_integer(const char *str, int *out_val) {
    *out_val = 0;
    if (*str == '\0') {
        return 1;
    }

    while (1) {
        unsigned char c = (unsigned char)*str;
        str++;

        if (c >= '0' && c <= '9') {
            *out_val = *out_val * 10 + (c - '0');
            if (*str == '\0') {
                return 1;
            }
        } else if (c == '-') {
            *out_val = -(*out_val);
            return 1;
        } else {
            return 0;
        }
    }
}
