#include <stddef.h>

void remove_chars(char *str, const char *filter) {
    if (!str) return;

    unsigned char c = (unsigned char)*str;
    char *read_ptr = str + 1;
    int write_idx = 0;

    while (c != '\0') {
        const char *f_ptr = filter;
        int found = 0;

        while (*f_ptr != '\0') {
            if ((unsigned char)*f_ptr == c) {
                found = 1;
                break;
            }
            f_ptr++;
        }

        if (!found) {
            str[write_idx++] = (char)c;
        }

        c = (unsigned char)*read_ptr++;
    }

    str[write_idx] = '\0';
}
