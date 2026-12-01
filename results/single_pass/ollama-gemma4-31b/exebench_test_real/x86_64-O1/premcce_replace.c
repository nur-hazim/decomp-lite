#include <stddef.h>

int filter_asterisks(char *dest, const char *src) {
    for (int i = 0; i < 14; i++) {
        if (src[i] != '*') {
            dest[i] = src[i];
        }
    }
    return 0;
}
