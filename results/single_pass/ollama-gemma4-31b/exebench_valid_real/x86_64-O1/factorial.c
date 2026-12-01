#include <stddef.h>

void compute_scaled_factorials(double *results) {
    results[0] = 2000.0;
    for (int i = 1; i <= 20; i++) {
        results[i] = results[i - 1] * (double)i;
    }
}
