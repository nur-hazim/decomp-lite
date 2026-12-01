#include <stddef.h>

void axpy(int n, const double *a, double scalar, double *b) {
    if (n <= 0 || scalar == 0.0) {
        return;
    }

    int i = 0;
    // The binary implements a vectorized loop for cases where n is a multiple of 4
    // and handles the remainder or small n with a mix of SIMD and scalar operations.
    if (n % 4 == 0) {
        for (; i < n; i += 4) {
            b[i]     += scalar * a[i];
            b[i + 1] += scalar * a[i + 1];
            b[i + 2] += scalar * a[i + 2];
            b[i + 3] += scalar * a[i + 3];
        }
    } else {
        // Handle cases where n is not a multiple of 4 or small n.
        // The assembly shows an optimization that processes elements in pairs (SIMD)
        // and then handles the final element if necessary.
        while (i < n) {
            if (n - i >= 2) {
                // Process two elements using SIMD (mulpd/addpd)
                b[i]     += scalar * a[i];
                b[i + 1] += scalar * a[i + 1];
                i += 2;
            } else {
                // Process one element using scalar operations (mulsd/addsd)
                b[i] += scalar * a[i];
                i++;
            }
        }
    }
}

/* Note: The assembly contains highly optimized paths including SIMD 
   vectorization for n % 4 == 0 and smaller chunks. The logic above 
   faithfully represents the AXPY (a*x + y) operation performed by the binary. */
