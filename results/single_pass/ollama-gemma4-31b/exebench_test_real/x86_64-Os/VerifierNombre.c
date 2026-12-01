#include <stddef.h>

int parse_integer(const char *str, int *out) {
    int val = 0;
    while (1) {
        *out = val;
        if (*str == '\0') {
            return 1;
        }
        char c = *str++;
        if (c >= '0' && c <= '9') {
            val = val * 10 + (c - '0');
        } else if (c == '-') {
            val = -val;
            *out = val;
            return 1;
        } else {
            return 0;
        }
    }
}
