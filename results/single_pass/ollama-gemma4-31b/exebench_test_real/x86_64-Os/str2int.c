#include <stddef.h>

int parse_integer(const char *str, int *out) {
    int value = 0;
    while (1) {
        *out = value;
        if (*str == '\0') {
            return 0;
        }
        if (*str < '0' || *str > '9') {
            return 1;
        }
        value *= 10;
        str++;
        *out = value;
        value += (*(str - 1) - '0');
    }
}
