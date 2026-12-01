void multiply_matrix_vector_2x2(const float *matrix, const float *vector, float *result) {
    result[0] = matrix[0] * vector[0] + matrix[1] * vector[1];
    result[1] = matrix[2] * vector[0] + matrix[3] * vector[1];
}
