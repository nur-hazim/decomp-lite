#include <stddef.h>

int safe_strcpy(char *dest, const char *src, int n) {
    if (n <= 0 || src == NULL) {
        if (dest != NULL) {
            dest[0] = '\0';
        }
        return 0;
    }

    if (dest == NULL) {
        return 0;
    }

    int i = 0;
    int limit = n - 1;

    while (1) {
        char c = src[i];
        if (c == '\0') {
            break;
        }
        if (limit <= i) {
            break;
        }
        dest[i] = c;
        i++;
    }

    dest[i] = '\0';
    return i;
}
