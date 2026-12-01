#include <stddef.h>

int compare_uppercase_strings(char *s1, char *s2) {
    if (s1 != NULL && s1[0] != '\0') {
        for (int i = 0; s1[i] != '\0'; i++) {
            if (s1[i] >= 'a' && s1[i] <= 'z') {
                s1[i] -= 32;
            }
        }
    } else if (s1 == NULL || s1[0] == '\0') {
        if (s2 != NULL && s2[0] != '\0') {
            for (int i = 0; s2[i] != '\0'; i++) {
                if (s2[i] >= 'a' && s2[i] <= 'z') {
                    s2[i] -= 32;
                }
            }
        }
        return 0;
    }

    if (s2 != NULL && s2[0] != '\0') {
        for (int i = 0; s2[i] != '\0'; i++) {
            if (s2[i] >= 'a' && s2[i] <= 'z') {
                s2[i] -= 32;
            }
        }
    }

    if (s1 == NULL || s1[0] == '\0') {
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
            return 0;
        }
    }
}
