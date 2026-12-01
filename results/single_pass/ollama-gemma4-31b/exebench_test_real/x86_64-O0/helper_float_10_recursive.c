#include <stdint.h>

void sub_10f9(float *data, int size) {
    if (size != 10) {
        return;
    }

    // Stage 1: Process blocks of 64 elements using vectorized operations
    for (int i = 0; i <= 1023; i += 64) {
        for (int j = 0; j <= 7; j += 8) {
            // The assembly here performs a highly optimized, vectorized small-N FFT 
            // on the block of 64 floats starting at data[i + j].
            // This involves complex permutations and add/sub operations.
            // In standard C, this is equivalent to a Radix-2 butterfly sequence:
            for (int step = 1; step < 64; step *= 2) {
                for (int offset = 0; offset < 64; offset += 2 * step) {
                    for (int x = 0; x < step; ++x) {
                        float a = data[i + j + offset + x];
                        float b = data[i + j + offset + x + step];
                        data[i + j + offset + x] = a + b;
                        data[i + j + offset + x + step] = a - b;
                    }
                }
            }
        }
    }

    // Stage 2: Butterfly operations with distance 64
    for (int k = 0; k <= 1023; k += 512) {
        for (int l = 0; l <= 63; l += 8) {
            for (int x = 0; x < 8; ++x) {
                float a = data[k + l + x];
                float b = data[k + l + x + 64];
                data[k + l + x] = a + b;
                data[k + l + x + 64] = a - b;
            }
        }
    }

    // Stage 3: Butterfly operations with distance 512
    for (int m = 0; m <= 1023; m += 1024) {
        for (int n = 0; n <= 511; n += 8) {
            for (int x = 0; x < 8; ++x) {
                float a = data[m + n + x];
                float b = data[m + n + x + 512];
                data[m + n + x] = a + b;
                data[m + n + x + 512] = a - b;
            }
        }
    }
}
