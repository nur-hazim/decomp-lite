void multiply_matrix_vector(const float *a, const float *b, float *res) {
    res[0] = a[0] * b[0] + a[1] * b[1];
    res[1] = a[2] * b[0] + a[3] * b[1];
}
