#include <stddef.h>

void copy_string(char *dest, const char *src) {
    if (*src == '\0') {
        *dest = '\0';
        return;
    }

    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
