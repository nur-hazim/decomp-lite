#include <stddef.h>

void matrix_vector_multiply(const float *matrix, const float *vector, float *result) {
    result[0] = matrix[0] * vector[0] + matrix[2] * vector[1];
    result[1] = matrix[1] * vector[0] + matrix[3] * vector[1];
}
