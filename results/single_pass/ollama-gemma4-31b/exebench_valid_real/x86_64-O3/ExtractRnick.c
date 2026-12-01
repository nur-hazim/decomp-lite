#include <stddef.h>

int extract_name(char *dest, const char *src) {
    const char *p = src;
    if (*p == ':') {
        p++;
    }

    int i = 0;
    while (p[i] != '\0' && p[i] != '!') {
        dest[i] = p[i];
        i++;
    }
    dest[i] = '\0';

    return (unsigned char)dest[0] > '/';
}
