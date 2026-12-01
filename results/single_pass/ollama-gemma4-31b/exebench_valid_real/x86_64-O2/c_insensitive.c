#include <stddef.h>

int compare_strings_case_insensitive(char *s1, char *s2) {
    if (*s1 != '\0') {
        char *p = s1;
        while (*p != '\0') {
            if (*p >= 'a' && *p <= 'z') {
                *p -= 32;
            }
            p++;
        }
    }

    if (*s2 != '\0') {
        char *p = s2;
        while (*p != '\0') {
            if (*p >= 'a' && *p <= 'z') {
                *p -= 32;
            }
            p++;
        }
    }

    if (*s1 == '\0') {
        return 0;
    }

    int i = 0;
    unsigned char c1 = (unsigned char)s1[0];
    while (1) {
        unsigned char c2 = (unsigned char)s2[i];
        if (c2 == '\0') {
            return 0;
        }
        if (c2 < c1) {
            return 1;
        }
        if (c2 > c1) {
            return -1;
        }
        i++;
        c1 = (unsigned char)s1[i];
        if (c1 == '\0') {
            break;
        }
    }

    return 0;
}
