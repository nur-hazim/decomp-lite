#include <stddef.h>

void copy_until_special(char *dest, const char *src, int len) {
    if (len > 0 && src != NULL && dest != NULL) {
        char *end = dest + len;
        while (dest < end) {
            unsigned char c = (unsigned char)*src;
            if (c == '*' || c == ',' || c == '\0') {
                break;
            }
            *dest++ = c;
            src++;
        }
    }

    if (dest != NULL) {
        *dest = '\0';
    }
}
