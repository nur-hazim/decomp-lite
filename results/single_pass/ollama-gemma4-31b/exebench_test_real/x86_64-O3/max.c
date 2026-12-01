#include <stdint.h>

int calculate_max_with_status(int a, int b, int c, int *ptr) {
    if (a > b) {
        *ptr = 0;
        return a;
    } else {
        *ptr = c;
        return b;
    }
}
