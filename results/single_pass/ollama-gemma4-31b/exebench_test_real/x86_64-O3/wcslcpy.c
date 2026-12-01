#include <stddef.h>

int copy_and_count(int *dest, int *src, int n) {
    int i = 0;
    while (i < n - 1 && src[i] != 0) {
        dest[i] = src[i];
        i++;
    }

    dest[i] = 0;

    int count = i;
    while (src[count] != 0) {
        count++;
    }

    return count;
}
