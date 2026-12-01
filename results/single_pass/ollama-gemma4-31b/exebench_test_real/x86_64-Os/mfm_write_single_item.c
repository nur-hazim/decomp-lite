#include <stddef.h>

void quote_string(char *dest, const char *src) {
    *dest = '"';
    char *p_out = dest + 1;

    while (*src != '\0') {
        if (*src == '"') {
            *p_out++ = '\\';
            *p_out++ = '"';
        } else if (*src == '\\') {
            *p_out++ = '\\';
            *p_out++ = '\\';
        } else {
            *p_out++ = *src;
        }
        src++;
    }

    *p_out++ = '"';
    *p_out = '\0';
}
