#include <stddef.h>

void copy_word(char *dest, const char *src, int max_len) {
    while ((unsigned char)*src >= 1 && (unsigned char)*src <= 32) {
        src++;
    }

    int i = 0;
    int limit = max_len - 1;
    while (i < limit) {
        unsigned char c = (unsigned char)src[i];
        if (c <= 32) {
            break;
        }
        dest[i] = c;
        i++;
    }
    dest[i] = '\0';
}
