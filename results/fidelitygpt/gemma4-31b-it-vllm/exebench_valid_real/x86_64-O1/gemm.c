void matrix_multiply(double *matrix_a, double *matrix_b, double *result)
{
  int i;
  int j;
  int k;
  double sum;

  for (i = 0; i < 64; i++) {
    for (j = 0; j < 64; j++) {
      sum = 0.0;
      for (k = 0; k < 64; k++) {
        sum += matrix_a[i * 64 + k] * matrix_b[k * 64 + j];
      }
      result[i * 64 + j] = sum;
    }
  }
} //fixed
