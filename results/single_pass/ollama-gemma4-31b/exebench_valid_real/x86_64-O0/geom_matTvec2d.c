void matrix_vector_multiply(double *matrix, double *vector, double *result) {
    result[0] = matrix[0] * vector[0] + matrix[1] * vector[1];
    result[1] = matrix[2] * vector[0] + matrix[3] * vector[1];
}
