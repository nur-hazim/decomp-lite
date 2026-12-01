#include <stdint.h>

int swap_and_negate(int *a, int *b) {
    int temp = *a;
    *a = -(*b);
    *b = temp;
    return 0;
}
