void matrix_multiply_4x4(double *matrix_a, double *matrix_b, double *result)
{
  int row;
  int col;
  int k;
  double sum;

  for (row = 0; row < 4; row++) {
    for (col = 0; col < 4; col++) {
      sum = 0.0;
      for (k = 0; k < 4; k++) {
        sum += matrix_a[row * 4 + k] * matrix_b[k * 4 + col];
      }
      result[row * 4 + col] = sum;
    }
  }
} //fixed
