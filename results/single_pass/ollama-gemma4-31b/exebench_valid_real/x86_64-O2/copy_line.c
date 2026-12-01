#include <stddef.h>

char *read_line(char *dest, char *src, size_t len) {
    if (len > 1) {
        char *end = dest + len - 1;
        while (dest < end) {
            unsigned char c = (unsigned char)*src;
            if (c > 13 || c == '\n' || c == '\r' || c == '\0') {
                *dest++ = c;
                src++;
            } else {
                break;
            }
        }
    } else {
        // If len <= 1, the loop is skipped and we just null-terminate.
        // However, if len is 0, dest[0] might be out of bounds.
        // The assembly does movb $0x0, (%rdi) regardless of whether len is 0 or 1.
    }

    *dest = '\0';

    unsigned char c = (unsigned char)*src;
    if (c == '\r') {
        src++;
        if ((unsigned char)*src == '\n') {
            src++;
        }
    } else if (c == '\n') {
        src++;
    }

    return src;
}
