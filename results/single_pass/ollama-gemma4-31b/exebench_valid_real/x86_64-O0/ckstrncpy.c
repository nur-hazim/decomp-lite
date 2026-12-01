#include <stddef.h>

int safe_strcpy(char *dest, const char *src, int n) {
    if (n <= 0 || src == NULL || dest == NULL) {
        if (dest != NULL) {
            dest[0] = '\0';
        }
        return 0;
    }

    int i = 0;
    while (src[i] != '\0' && i < n - 1) {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return i;
}
