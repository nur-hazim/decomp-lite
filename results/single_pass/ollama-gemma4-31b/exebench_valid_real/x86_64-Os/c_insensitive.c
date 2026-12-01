#include <stddef.h>

int compare_strings_uppercase(char *s1, char *s2) {
    char *p = s1;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
        p++;
    }

    p = s2;
    while (*p != '\0') {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
        p++;
    }

    int i = 0;
    while (1) {
        unsigned char c1 = (unsigned char)s1[i];
        if (c1 == '\0') {
            return 0;
        }
        unsigned char c2 = (unsigned char)s2[i];
        if (c2 == '\0') {
            return 0;
        }

        if (c1 > c2) {
            return 1;
        }
        if (c1 < c2) {
            return -1;
        }
        i++;
    }
}
