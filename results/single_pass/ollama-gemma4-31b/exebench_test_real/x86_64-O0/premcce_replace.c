#include <stddef.h>

int copy_filtered(char *dest, const char *src) {
    for (int i = 0; i <= 13; i++) {
        if (src[i] != '*') {
            dest[i] = src[i];
        }
    }
    return 0;
}
