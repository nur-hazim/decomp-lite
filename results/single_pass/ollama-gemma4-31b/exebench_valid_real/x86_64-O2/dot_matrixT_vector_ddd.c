#include <stddef.h>

void mat_vec_mul_3x3(const double *matrix, const double *vec_in, double *vec_out) {
    vec_out[0] = matrix[0] * vec_in[0] + matrix[3] * vec_in[1] + matrix[6] * vec_in[2];
    vec_out[1] = matrix[1] * vec_in[0] + matrix[4] * vec_in[1] + matrix[7] * vec_in[2];
    vec_out[2] = matrix[2] * vec_in[0] + matrix[5] * vec_in[1] + matrix[8] * vec_in[2];
}
