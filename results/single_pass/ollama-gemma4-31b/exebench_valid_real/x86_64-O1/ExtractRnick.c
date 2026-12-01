#include <stddef.h>

int extract_string(char *dest, const char *src) {
    if (*src == ':') {
        src++;
    }

    int i = 0;
    while (*src != '\0' && *src != '!') {
        dest[i++] = *src++;
    }
    dest[i] = '\0';

    return (unsigned char)dest[0] > '/';
}
