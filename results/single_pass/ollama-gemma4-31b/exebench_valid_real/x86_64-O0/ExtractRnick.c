#include <stddef.h>

int copy_and_validate(char *dest, char *src) {
    int i = 0;

    if (*src == ':') {
        src++;
    }

    while (*src != '\0' && *src != '!') {
        dest[i] = *src;
        i++;
        src++;
    }

    dest[i] = '\0';

    if ((unsigned char)dest[0] > '/') {
        return 1;
    } else {
        return 0;
    }
}
