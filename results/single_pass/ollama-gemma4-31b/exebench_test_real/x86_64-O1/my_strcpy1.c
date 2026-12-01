#include <stddef.h>

char *strcpy(char *dest, const char *src) {
    unsigned int i = 0;
    if (*src != '\0') {
        do {
            dest[i] = src[i];
            i++;
        } while (src[i] != '\0');
    }
    dest[i] = '\0';
    return dest;
}
