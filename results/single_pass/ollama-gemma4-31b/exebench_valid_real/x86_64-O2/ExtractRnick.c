#include <stddef.h>

int parse_identifier(char *dest, const char *src) {
    if (*src == ':') {
        src++;
    }

    if (*src == '!' || *src == '\0') {
        *dest = '\0';
        return 0;
    }

    int i = 0;
    while (*src != '!' && *src != '\0') {
        dest[i++] = *src++;
    }
    dest[i] = '\0';

    return (unsigned char)dest[0] > '/';
}
