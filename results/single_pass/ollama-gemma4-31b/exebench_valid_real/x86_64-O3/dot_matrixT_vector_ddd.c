void multiply_matrix_transpose_vector(const double *matrix, const double *vector, double *result) {
    result[0] = matrix[0] * vector[0] + matrix[3] * vector[1] + matrix[6] * vector[2];
    result[1] = matrix[1] * vector[0] + matrix[4] * vector[1] + matrix[7] * vector[2];
    result[2] = matrix[2] * vector[0] + matrix[5] * vector[1] + matrix[8] * vector[2];
}
