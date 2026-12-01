#include <stddef.h>

void to_uppercase(char *s) {
    if (s == NULL) return;
    while (*s) {
        if (*s >= 'a' && *s <= 'z') {
            *s -= 32;
        }
        s++;
    }
}
