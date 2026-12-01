void matrix_multiply(double *matrix_a, double *matrix_b, double *result)
{
  int i;
  int j;
  int k;
  double sum;

  for (i = 1; i < 3; i++) {
    for (j = 1; j < 3; j++) {
      sum = 0.0;
      for (k = 1; k < 3; k++) {
        sum += matrix_b[k * 3 + j] * matrix_a[i * 3 + k]; //fixed
      }
      result[i * 3 + j] = sum; //fixed
    }
  }
} //fixed
