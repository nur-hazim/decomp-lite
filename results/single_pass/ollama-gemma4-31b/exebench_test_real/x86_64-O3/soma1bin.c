#include <stddef.h>

void toggle_elements(int *arr, int n) {
    if (n <= 0) {
        return;
    }

    int *end = arr + n;
    int *p = arr;

    while (p < end) {
        if (*p == 0) {
            *p = 1;
            return;
        } else if (*p == 1) {
            *p = 0;
        }
        p++;
    }
}
