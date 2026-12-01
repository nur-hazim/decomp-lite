#include <stddef.h>

void mat4_mul(const float *restrict a, const float *restrict b, float *restrict out) {
    if ((size_t)(out + 63) - (size_t)b > 126 && (size_t)(out + 63) - (size_t)a > 126) {
        float res[16] = {0};
        for (int i = 0; i < 4; ++i) {
            for (int j = 0; j < 4; ++j) {
                float sum = 0.0f;
                for (int k = 0; k < 4; ++k) {
                    sum += a[i * 4 + k] * b[k * 4 + j];
                }
                res[i * 4 + j] = sum;
            }
        }
        for (int i = 0; i < 16; ++i) {
            out[i] = res[i];
        }
    } else {
        for (int i = 0; i < 4; ++i) {
            for (int j = 0; j < 4; ++j) {
                float sum = 0.0f;
                for (int k = 0; k < 4; ++k) {
                    sum += a[i * 4 + k] * b[k * 4 + j];
                }
                out[i * 4 + j] = sum;
            }
        }
    }
}

/* Note: The binary contains an optimized SIMD path for the matrix multiplication.
   The logic above represents the algorithmic behavior of both the fast and slow paths.
   The overlap check (the if condition) is a common optimization to avoid 
   aliasing issues when using SIMD instructions. */
