#include <stddef.h>

void find_min_max(int *max, int *min, int n, int *src) {
    int first = src[0];
    *min = first;
    *max = first;

    if (n <= 0) {
        return;
    }

    for (int i = 0; i < n; i++) {
        int current = src[i];
        if (current <= *min) {
            *min = current;
        }
        if (current >= *max) {
            *max = current;
        }
    }
}
