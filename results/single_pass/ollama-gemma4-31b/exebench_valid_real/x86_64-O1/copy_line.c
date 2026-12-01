#include <stddef.h>

char *read_line(char *dst, const char *src, int len) {
    if (len <= 1) {
        dst[0] = '\0';
    } else {
        int i = 0;
        const char *current_src = src;
        while (i < len - 1) {
            unsigned char c = (unsigned char)*current_src;
            if (c == '\0' || c == '\n' || c == '\r') {
                break;
            }
            dst[i++] = (char)c;
            current_src++;
        }
        dst[i] = '\0';
        src = current_src;
    }

    if (*src == '\r') {
        src++;
    }
    if (*src == '\n') {
        src++;
    }

    return (char *)src;
}
