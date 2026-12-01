#include <stddef.h>

int replace_chars_with_plus(char *strA, char *strB) {
    unsigned char c = (unsigned char)*strA;
    while (c != '\0') {
        char *ptr = strB;
        while (*ptr != '\0') {
            if ((unsigned char)*ptr == c) {
                *ptr = '+';
                strA++;
                c = (unsigned char)*strA;
                goto found;
            }
            ptr++;
        }
        return 0;
    found:;
    }
    return 1;
}
