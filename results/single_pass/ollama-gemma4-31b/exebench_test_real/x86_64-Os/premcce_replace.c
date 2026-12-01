#include <stddef.h>

int copy_excluding_stars(char *dst, const char *src) {
    for (int i = 0; i < 14; i++) {
        if (src[i] != '*') {
            dst[i] = src[i];
        }
    }
    return 0;
}
