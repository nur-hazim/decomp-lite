#include <stddef.h>

int copy_and_find_end(int *dest, int *src, int limit) {
    int i = 0;
    while (i + 1 < limit) {
        if (src[i] != 0) {
            dest[i] = src[i];
            i++;
        } else {
            break;
        }
    }
    dest[i] = 0;
    while (src[i] != 0) {
        i++;
    }
    return i;
}
