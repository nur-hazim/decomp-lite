#include <stdint.h>

void multiply_matrix_vector_mod(int *res, const int *mat, const int *vec, int mod) {
    for (int i = 0; i < 3; i++) {
        int sum = mat[i * 3] * vec[0] + mat[i * 3 + 1] * vec[1] + mat[i * 3 + 2] * vec[2];
        if (mod > 0) {
            int rem = sum % mod;
            if (rem < 0) {
                rem += mod;
            }
            res[i] = rem;
        } else {
            res[i] = sum;
        }
    }
}
