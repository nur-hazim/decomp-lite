#include <stddef.h>

void str_filter(char *src, const char *filter) {
    if (filter == NULL || *filter == '\0') {
        return;
    }

    while (*filter != '\0') {
        char p = *filter;
        int j = 0;
        for (int i = 0; src[i] != '\0'; i++) {
            if (src[i] != p) {
                src[j++] = src[i];
            }
        }
        src[j] = '\0';
        filter++;
    }
}
