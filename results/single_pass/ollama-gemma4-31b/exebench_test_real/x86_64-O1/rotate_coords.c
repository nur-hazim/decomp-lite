#include <stdint.h>

void swap_and_subtract(int *a, int *b, int n) {
    int temp = *a;
    *a = n - 1 - *b;
    *b = temp;
}
