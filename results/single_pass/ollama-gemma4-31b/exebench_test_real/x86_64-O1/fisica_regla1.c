#include <stddef.h>

void extract_vowels_and_first_chars(const char *src1, const char *src2, const char *src3, char *dest) {
    unsigned char c;
    int i = 1;

    dest[0] = src1[0];

    if (src1[1] != '\0') {
        for (i = 1; src1[i] != '\0'; i++) {
            c = (unsigned char)src1[i];
            if (c >= 'A' && c <= 'U') {
                if ((0x104111 & (1 << (c - 'A'))) != 0) {
                    dest[1] = c;
                }
            }
        }
    }

    dest[2] = src2[0];
    dest[3] = src3[0];
    dest[4] = '\0';
}
