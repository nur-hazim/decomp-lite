#include <stddef.h>

void remove_chars(char *s1, const char *s2) {
    unsigned char c = (unsigned char)*s1;
    if (c == 0) {
        s1[0] = '\0';
        return;
    }

    int write_idx = 0;
    int read_idx = 0;

    while (c != 0) {
        int found = 0;
        int k = 0;
        while (s2[k] != '\0') {
            if ((unsigned char)s2[k] == c) {
                found = 1;
            }
            k++;
        }

        if (!found) {
            s1[write_idx++] = (char)c;
        }

        read_idx++;
        c = (unsigned char)s1[read_idx];
    }

    s1[write_idx] = '\0';
}
