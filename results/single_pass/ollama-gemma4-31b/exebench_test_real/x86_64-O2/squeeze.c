#include <stddef.h>

void remove_chars(char *s1, const char *s2) {
    if (*s2 == '\0') {
        return;
    }

    while (*s2 != '\0') {
        char target = *s2;
        int write_idx = 0;
        char *read_ptr = s1;

        if (*read_ptr != '\0') {
            char current = *read_ptr;
            char *next_ptr = read_ptr + 1;

            while (current != '\0') {
                if (current != target) {
                    s1[write_idx++] = current;
                }
                current = *next_ptr;
                next_ptr++;
            }
        }

        s1[write_idx] = '\0';
        s2++;
    }
}
