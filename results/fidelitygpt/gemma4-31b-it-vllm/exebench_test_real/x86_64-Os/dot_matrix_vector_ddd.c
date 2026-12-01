void matrix_vector_multiply(double *vector_a, double *vector_b, double *result)
{
  result[0] = vector_a[0] * vector_b[0] + vector_a[1] * vector_b[1] + vector_a[2] * vector_b[2]; //fixed
  result[1] = vector_a[3] * vector_b[0] + vector_a[4] * vector_b[1] + vector_a[5] * vector_b[2]; //fixed
  result[2] = vector_a[6] * vector_b[0] + vector_a[7] * vector_b[1] + vector_a[8] * vector_b[2]; //fixed
} //fixed
