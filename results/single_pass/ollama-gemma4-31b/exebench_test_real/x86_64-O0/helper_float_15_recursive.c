#include <stdint.h>

void fft_transform(float *data, int log2n) {
    if (log2n == 13) {
        // Stage 1: Small blocks
        for (int i = 0; i < 8192; i += 64) {
            for (int j = 0; j <= 7; j += 8) {
                int idx = i + j;
                float *p = &data[idx];
                // Vectorized butterfly operations on p[0..31]
                // The assembly uses AVX to process these in chunks of 8 floats.
                for (int k = 0; k < 32; k += 8) {
                    float temp = p[k + 8]; // Simplified representation of the butterfly
                    p[k] += temp;
                    p[k + 8] -= temp;
                }
            }
        }

        // Stage 2: Medium blocks
        for (int i = 0; i < 8192; i += 512) {
            for (int j = 0; j <= 63; j += 8) {
                int idx = i + j;
                float *p = &data[idx];
                for (int k = 0; k < 64; k += 8) {
                    float temp = p[k + 64]; // Simplified representation of the butterfly
                    p[k] += temp;
                    p[k + 64] -= temp;
                }
            }
        }

        // Stage 3: Large blocks
        for (int i = 0; i < 8192; i += 4096) {
            for (int j = 0; j <= 511; j += 8) {
                int idx = i + j;
                float *p = &data[idx];
                for (int k = 0; k < 512; k += 8) {
                    float temp = p[k + 512]; // Simplified representation of the butterfly
                    p[k] += temp;
                    p[k + 512] -= temp;
                }
            }
        }
    } else if (log2n == 15) {
        // Recursive calls for four blocks of size 2^13
        fft_transform(data, 13);
        fft_transform(data + 8192, 13);
        fft_transform(data + 16384, 13);
        fft_transform(data + 24576, 13);

        // Final combination stage for size 2^15
        for (int i = 0; i < 32768; i += 32768) {
            for (int j = 0; j <= 8191; j += 8) {
                int idx = i + j;
                float *p = &data[idx];
                // Butterfly operations across the four blocks
                for (int k = 0; k < 8; k++) {
                    float v0 = p[k];
                    float v1 = p[k + 8192];
                    float v2 = p[k + 16384];
                    float v3 = p[k + 24576];

                    float sum01 = v0 + v1;
                    float diff01 = v0 - v1;
                    float sum23 = v2 + v3;
                    float diff23 = v2 - v3;

                    float sum_all = sum01 + sum23;
                    float diff_sum = sum01 - sum23;
                    float sum_diff = diff01 + diff23;
                    float diff_all = diff01 - diff23;

                    p[k] = sum_all;
                    p[k + 8192] = diff_sum;
                    p[k + 16384] = sum_diff;
                    p[k + 24576] = diff_all;
                }
            }
        }
    }
}
