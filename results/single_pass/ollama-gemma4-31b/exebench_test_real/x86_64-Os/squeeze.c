#include <stddef.h>

void remove_chars(char *dest, const char *src) {
    while (*src != '\0') {
        char *current = dest;
        int index = 0;
        while (*current != '\0') {
            if (*current != *src) {
                dest[index++] = *current;
            }
            current++;
        }
        dest[index] = '\0';
        src++;
    }
}
