#include <stddef.h>

void string_to_upper(char *s) {
    if (!s) return;
    while (*s) {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - 0x20;
        }
        s++;
    }
}
