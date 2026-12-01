#include <stddef.h>

char *strcpy(char *dest, const char *src) {
    size_t i = 0;
    if (*src == '\0') {
        dest[0] = '\0';
    } else {
        while (src[i] != '\0') {
            dest[i] = src[i];
            i++;
        }
        dest[i] = '\0';
    }
    return dest;
}
