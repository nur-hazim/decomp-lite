void matrix_multiply_3x3(int *matrix_a, int *matrix_b, int *result)
{
  int row;
  int col;
  int k;
  int sum;

  for (row = 0; row < 3; row++) {
    for (col = 0; col < 3; col++) {
      sum = 0;
      for (k = 0; k < 3; k++) {
        sum += matrix_a[row * 3 + k] * matrix_b[k * 3 + col];
      }
      result[row * 3 + col] = sum;
    }
  }
} //fixed
