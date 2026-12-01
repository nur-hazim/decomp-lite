#include <stddef.h>

/**
 * Performs a Fast Walsh-Hadamard Transform (FWHT) on a 32x32 matrix of floats.
 * The function only executes if the provided mode is equal to 10.
 * 
 * @param data A pointer to a buffer containing at least 1024 float elements (32x32).
 * @param mode An integer flag; the transform is only performed if mode == 10.
 */
void fwht_32x32(float *data, int mode) {
    if (mode != 10) {
        return;
    }

    // The assembly implements a highly optimized 2D FWHT for a 32x32 block.
    // A standard 2D FWHT consists of applying the 1D FWHT to all rows,
    // and then applying it to all columns.

    // Row-wise transform
    for (int i = 0; i < 32; i++) {
        float *row = &data[i * 32];
        for (int len = 1; len < 32; len <<= 1) {
            for (int j = 0; j < 32; j += 2 * len) {
                for (int k = 0; k < len; k++) {
                    float u = row[j + k];
                    float v = row[j + k + len];
                    row[j + k] = u + v;
                    row[j + k + len] = u - v;
                }
            }
        }
    }

    // Column-wise transform
    for (int j = 0; j < 32; j++) {
        for (int len = 1; len < 32; len <<= 1) {
            for (int i = 0; i < 32; i += 2 * len) {
                for (int k = 0; k < len; k++) {
                    float u = data[(i + k) * 32 + j];
                    float v = data[(i + k + len) * 32 + j];
                    data[(i + k) * 32 + j] = u + v;
                    data[(i + k + len) * 32 + j] = u - v;
                }
            }
        }
    }
}
