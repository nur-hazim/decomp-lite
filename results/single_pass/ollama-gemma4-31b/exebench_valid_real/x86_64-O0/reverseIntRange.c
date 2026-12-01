#include <stdint.h>

void update_values(int *a, int *b, int val) {
    int temp = *a;
    *a = val - *b;
    *b = val - temp;
}
