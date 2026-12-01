#include <stddef.h>

int parse_string(char *dest, const char *src) {
    if (*src == ':') {
        src++;
    }

    size_t i = 0;
    while (src[i] != '!' && src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';

    return (unsigned char)dest[0] > '/';
}
