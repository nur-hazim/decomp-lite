#include <stddef.h>

char *sub_1170(char *dest, const char *src, int len) {
    if (len == 0 || src == NULL) {
        if (dest != NULL) {
            *dest = '\0';
        }
        return dest;
    }

    if (dest == NULL) {
        /* The binary jumps to an external address (1040), likely a crash or abort handler */
        return NULL;
    }

    char *current_dest = dest;
    char *limit_dest = dest + len;

    while (1) {
        unsigned char c = (unsigned char)*src;

        /* Check if character is '*' (42) or ',' (44) */
        if (((c - 42) & 0xFD) == 0) {
            break;
        }

        if (c == '\0') {
            break;
        }

        current_dest++;
        src++;
        *(current_dest - 1) = (char)c;

        if (current_dest == limit_dest) {
            break;
        }
    }

    *current_dest = '\0';
    return dest;
}
