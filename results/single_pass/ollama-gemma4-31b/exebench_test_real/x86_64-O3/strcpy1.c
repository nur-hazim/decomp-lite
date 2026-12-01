#include <stddef.h>

void copy_string(char *dest, const char *src) {
    size_t i = 0;
    if (src[0] == '\0') {
        dest[0] = '\0';
        return;
    }
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
