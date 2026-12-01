void multiply_matrices(double *matrix_a, double *vector_b, double *result_vector)
{
  result_vector[0] = vector_b[2] * matrix_a[6] + matrix_a[0] * vector_b[0] + vector_b[1] * matrix_a[3]; //fixed
  result_vector[1] = vector_b[2] * matrix_a[7] + matrix_a[1] * vector_b[0] + vector_b[1] * matrix_a[4]; //fixed
  result_vector[2] = vector_b[2] * matrix_a[8] + matrix_a[2] * vector_b[0] + vector_b[1] * matrix_a[5]; //fixed
} //fixed
