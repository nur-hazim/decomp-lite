#include <stddef.h>

void expand_whitespace(char *dest, const char *src) {
    static const unsigned short TAB_SUB = 0; // Value recovered from binary data section
    static const unsigned short NL_SUB = 0;  // Value recovered from binary data section

    if (!src || *src == '\0') {
        if (dest) dest[0] = '\0';
        return;
    }

    int i = 0;
    unsigned char c = (unsigned char)*src++;

    while (1) {
        if (c == '\t') {
            *(unsigned short *)&dest[i] = TAB_SUB;
            i += 2;
        } else if (c == '\n') {
            *(unsigned short *)&dest[i] = NL_SUB;
            i += 2;
        } else {
            dest[i++] = c;
        }

        if (*src == '\0') {
            break;
        }
        c = (unsigned char)*src++;
    }

    dest[i] = '\0';
}
