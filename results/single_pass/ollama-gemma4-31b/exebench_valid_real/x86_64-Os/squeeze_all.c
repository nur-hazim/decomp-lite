#include <stddef.h>

void str_remove_chars(char *s, const char *filter) {
    int i = 0;
    char *p = s;
    while (*p != '\0') {
        char c = *p;
        int found = 0;
        const char *q = filter;
        while (*q != '\0') {
            if (*q == c) {
                found = 1;
            }
            q++;
        }
        if (!found) {
            s[i++] = c;
        }
        p++;
    }
    s[i] = '\0';
}
