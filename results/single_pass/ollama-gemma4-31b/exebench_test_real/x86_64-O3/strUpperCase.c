#include <stddef.h>

void to_uppercase(char *str) {
    if (str == NULL) return;
    unsigned char *p = (unsigned char *)str;
    if (*p == 0) return;

    while (*p != 0) {
        if (*p > '`') {
            *p -= 32;
        }
        p++;
    }
}
