#include <stddef.h>

void escape_string(char *dest, const char *src) {
    int i = 0;
    int j = 0;
    char c;

    while ((c = src[i]) != '\0') {
        if (c == '\t') {
            dest[j++] = '\\';
            dest[j++] = 't';
        } else if (c == '\n') {
            dest[j++] = '\\';
            dest[j++] = 'n';
        } else {
            dest[j++] = c;
        }
        i++;
    }
    dest[j] = '\0';
}
