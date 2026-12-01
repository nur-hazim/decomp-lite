#include <stddef.h>

static const double INITIAL_INDEX = 0.0;
static const double INITIAL_MAX = -1e308;

void find_max(double *arr, int n, double *out) {
    out[0] = INITIAL_INDEX;
    out[1] = INITIAL_MAX;

    for (int i = 0; i < n; i++) {
        if (arr[i] > out[1]) {
            out[1] = arr[i];
            out[0] = (double)i;
        }
    }
}
