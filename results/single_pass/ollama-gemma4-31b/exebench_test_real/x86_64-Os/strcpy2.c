#include <stddef.h>

char *my_strcpy(char *dest, const char *src) {
    if (dest == NULL) {
        return NULL;
    }
    if (src == NULL) {
        return dest;
    }

    size_t i = 0;
    while (1) {
        char c = src[i];
        dest[i] = c;
        i++;
        if (c == '\0') {
            break;
        }
    }

    return dest;
}
