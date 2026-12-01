#include <stddef.h>

int replace_chars(char *s1, char *s2) {
    unsigned char c = (unsigned char)*s1;
    s1++;
    while (c != 0) {
        char *p = s2;
        while (*p != '\0' && (unsigned char)*p != c) {
            p++;
        }
        if (*p == '\0') {
            return 0;
        }
        *p = '+';
        c = (unsigned char)*s1;
        s1++;
    }
    return 1;
}
