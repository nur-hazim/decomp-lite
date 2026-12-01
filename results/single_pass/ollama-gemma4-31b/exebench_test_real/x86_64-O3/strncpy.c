#include <stddef.h>

void bounded_strcpy(char *dest, const char *src, int n) {
    if (n <= 0) {
        dest[0] = '\0';
        return;
    }

    char *dest_ptr = dest;
    const char *src_ptr = src;
    char *limit = dest + n;

    while (1) {
        char c = *src_ptr;
        if (c == '\0') {
            break;
        }

        *dest_ptr = c;
        dest_ptr++;
        src_ptr++;

        if (dest_ptr == limit) {
            break;
        }
    }

    *dest_ptr = '\0';
}
