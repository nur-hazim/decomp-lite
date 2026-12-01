#include <stdint.h>

void swap_negate(int *a, int *b) {
    int temp = *a;
    *a = -(*b);
    *b = temp;
}
