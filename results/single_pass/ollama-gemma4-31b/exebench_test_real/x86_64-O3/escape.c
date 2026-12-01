#include <stddef.h>
#include <stdint.h>

void encode_string(char *dest, const char *src) {
    uint16_t tab_replacement = 2002;
    uint16_t nl_replacement = 2000;
    int count = 0;
    unsigned char c = (unsigned char)*src;

    if (c == '\0') {
        dest[0] = '\0';
        return;
    }

    src++;
    while (c != '\0') {
        if (c == '\t') {
            *(uint16_t *)(dest + count) = tab_replacement;
            count += 2;
        } else if (c == '\n') {
            *(uint16_t *)(dest + count) = nl_replacement;
            count += 2;
        } else {
            dest[count] = (char)c;
            count++;
        }
        c = (unsigned char)*src++;
    }

    dest[count] = '\0';
}
