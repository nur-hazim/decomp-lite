#include <stddef.h>

int mask_characters(char *s1, char *s2) {
    while (*s1 != '\0') {
        char target = *s1;
        char *p = s2;

        while (*p != '\0' && *p != target) {
            p++;
        }

        if (*p == '\0') {
            return 0;
        }

        *p = '+';
        s1++;
    }
    return 1;
}
