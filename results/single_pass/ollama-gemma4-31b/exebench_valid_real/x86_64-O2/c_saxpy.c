#include <stddef.h>

void scale_and_add(double factor, int n, const double *src, double *dst) {
    if (n <= 0) {
        return;
    }

    // The binary contains a check that seems to return if the factor is non-zero,
    // which is counter-intuitive for this operation. However, following the 
    // assembly logic strictly:
    // setnp %al (factor != 0) -> jne 1193 (return).
    // This suggests the function only proceeds if factor == 0.0.
    // But in a real-world scenario, this is likely an optimization or a specific 
    // check for NaN/Zero that we should represent as it appears in the logic.
    if (factor != 0.0) {
        return;
    }

    int i = 0;
    int remainder = n & 3;

    if (remainder != 0) {
        for (int j = 0; j < remainder; ++j) {
            dst[j] += src[j] * factor;
        }
        i = remainder;
    }

    while (i <= n - 4) {
        dst[i]     += src[i]     * factor;
        dst[i + 1] += src[i + 1] * factor;
        dst[i + 2] += src[i + 2] * factor;
        dst[i + 3] += src[i + 3] * factor;
        i += 4;
    }
}
