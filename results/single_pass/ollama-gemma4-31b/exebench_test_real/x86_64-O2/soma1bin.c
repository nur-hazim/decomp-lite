#include <stddef.h>

void toggle_elements(int *arr, int n) {
    if (n <= 0) {
        return;
    }

    int *end = arr + n;
    int *p = arr;

    while (p < end) {
        int val = *p;
        if (val == 0) {
            *p = 1;
            return;
        } else if (val == 1) {
            *p = 0;
        }
        p++;
    }
}
