int multiply_matrices(double *matrix_a, double *matrix_b, double *result_matrix)
{
  int i, j, k;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      double sum = 0.0;
      for (k = 0; k < 4; k++) {
        sum += matrix_a[i * 4 + k] * matrix_b[k * 4 + j];
      }
      result_matrix[i * 4 + j] = sum;
    }
  }
  return 0;
} //fixed
