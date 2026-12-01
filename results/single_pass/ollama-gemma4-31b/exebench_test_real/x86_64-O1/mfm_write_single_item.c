#include <stddef.h>

char *quote_and_escape(char *dest, const char *src) {
    char *p = dest;
    *p++ = '"';

    while (*src != '\0') {
        if (*src == '"') {
            *p++ = '\\';
            *p++ = '"';
        } else if (*src == '\\') {
            *p++ = '\\';
            *p++ = '\\';
        } else {
            *p++ = *src;
        }
        src++;
    }

    *p++ = '"';
    *p++ = ' ';

    return p;
}
