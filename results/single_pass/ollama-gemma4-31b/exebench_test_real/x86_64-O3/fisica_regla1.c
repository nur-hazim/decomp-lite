#include <stddef.h>

void extract_chars(const char *src1, const char *src2, const char *src3, char *dest) {
    dest[0] = src1[0];

    int i = 1;
    while (src1[i] != '\0') {
        unsigned char c = (unsigned char)src1[i];
        if (c >= 'A' && c <= 'U') {
            dest[1] = c;
            goto finalize;
        }
        i++;
    }

finalize:
    dest[2] = *src2;
    dest[3] = *src3;
    dest[4] = '\0';
}
