#include <stddef.h>

void extract_vowel_and_chars(const char *src1, const char *src2, const char *src3, char *dest) {
    dest[0] = src1[0];
    
    for (int i = 1; src1[i] != '\0'; i++) {
        char c = src1[i];
        if (c == 'O' || c == 'I' || c == 'U' || (c & ~4) == 'A') {
            dest[1] = c;
            break;
        }
    }

    dest[2] = src2[0];
    dest[3] = src3[0];
    dest[4] = '\0';
}
