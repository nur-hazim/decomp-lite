#include <stddef.h>

void remove_chars(char *s1, const char *s2) {
    unsigned char c1 = (unsigned char)*s1;
    char *p1 = s1 + 1;
    int write_idx = 0;

    while (c1 != '\0') {
        int found = 0;
        const unsigned char *p2 = (const unsigned char *)s2;

        while (*p2 != '\0') {
            if (*p2 == c1) {
                found = 1;
                break;
            }
            p2++;
        }

        if (!found) {
            s1[write_idx++] = (char)c1;
        }

        c1 = (unsigned char)*p1++;
    }

    s1[write_idx] = '\0';
}
