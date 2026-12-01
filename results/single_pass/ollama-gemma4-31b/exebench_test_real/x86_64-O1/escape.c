#include <stddef.h>

void escape_string(char *dest, const char *src) {
    int j = 0;
    while (*src != '\0') {
        char c = *src++;
        if (c == '\t') {
            dest[j++] = '\\';
            dest[j++] = 't';
        } else if (c == '\n') {
            dest[j++] = '\\';
            dest[j++] = 'n';
        } else {
            dest[j++] = c;
        }
    }
    dest[j] = '\0';
}
