#include <stddef.h>

void copy_first_word(char *dest, char *src, int max_len) {
    int count = 0;

    while (*src != '\0' && (unsigned char)*src <= 0x20) {
        src++;
    }

    while ((unsigned char)*src > 0x20 && count < max_len - 1) {
        *dest = *src;
        dest++;
        src++;
        count++;
    }

    *dest = '\0';
}
