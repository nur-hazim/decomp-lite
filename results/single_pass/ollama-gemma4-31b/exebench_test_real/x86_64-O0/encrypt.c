#include <stdint.h>

void increment_counters(int *a, int *b) {
    (*a)++;
    (*b)++;
    if (*a == 5) {
        *a = 0;
    } else if (*b == 5) {
        *b = 0;
    }
}
