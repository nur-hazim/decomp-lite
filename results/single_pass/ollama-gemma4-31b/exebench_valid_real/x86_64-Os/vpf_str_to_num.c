#include <stddef.h>

int parse_numeric_prefix(const char *str, int *out_value) {
    int value = 0;
    const char *ptr = str;

    while (*ptr != '\0') {
        unsigned char c = (unsigned char)*ptr;
        if (c < '0' || c > '9') {
            break;
        }
        value = value * 10 + (c - '0');
        ptr++;
    }

    *out_value = value;
    return (int)(ptr - str);
}
