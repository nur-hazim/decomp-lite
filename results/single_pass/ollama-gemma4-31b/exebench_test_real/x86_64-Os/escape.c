#include <stddef.h>

void escape_string(char *dest, const char *src) {
    int i = 0;
    while (*src != '\0') {
        if (*src == '\t') {
            dest[i++] = '\\';
            dest[i++] = 't';
        } else if (*src == '\n') {
            dest[i++] = '\\';
            dest[i++] = 'n';
        } else {
            dest[i++] = *src;
        }
        src++;
    }
    dest[i] = '\0';
}
