#include <stddef.h>

void remove_chars(char *dest, const char *src) {
    if (!*src) {
        return;
    }

    while (*src) {
        int i = 0;
        char *p = dest;
        char current_remove_char = *src;

        while (*p) {
            if (*p != current_remove_char) {
                dest[i++] = *p;
            }
            p++;
        }
        dest[i] = '\0';
        src++;
    }
}
