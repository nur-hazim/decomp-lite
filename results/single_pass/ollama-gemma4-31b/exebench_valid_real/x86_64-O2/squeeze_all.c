#include <stddef.h>

void str_remove_chars(char *s1, const char *s2) {
    int write_idx = 0;
    unsigned char current_char = (unsigned char)*s1;
    char *read_ptr = s1 + 1;

    while (current_char != '\0') {
        int found = 0;
        const unsigned char *p2 = (const unsigned char *)s2;

        while (*p2 != '\0') {
            if (*p2 == current_char) {
                found = 1;
                break;
            }
            p2++;
        }

        if (!found) {
            s1[write_idx++] = (char)current_char;
        }

        current_char = (unsigned char)*read_ptr;
        read_ptr++;
    }

    s1[write_idx] = '\0';
}
