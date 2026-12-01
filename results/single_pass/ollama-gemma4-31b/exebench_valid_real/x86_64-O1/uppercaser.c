#include <stddef.h>

void to_uppercase(char *s) {
    if (!s) return;
    while (*s != '\0') {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - 32;
        }
        s++;
    }
}
