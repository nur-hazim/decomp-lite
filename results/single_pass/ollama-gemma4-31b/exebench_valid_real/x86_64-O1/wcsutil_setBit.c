#include <stddef.h>

void apply_mask(int count, int *source, int value, int *dest) {
    if (count <= 0) {
        return;
    }

    int *end = source + count;
    while (source < end) {
        if (*source != 0) {
            *dest |= value;
        }
        source++;
        dest++;
    }
}
