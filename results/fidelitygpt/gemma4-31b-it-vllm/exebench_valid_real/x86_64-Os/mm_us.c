void matrix_multiply_4x4(float *matrix_a, float *vector_b, float *result_c)
{
  int row;
  int col;
  int k;
  float sum;

  for (row = 0; row < 4; row++) {
    for (col = 0; col < 4; col++) {
      sum = 0.0f;
      for (k = 0; k < 4; k++) {
        sum += matrix_a[row * 4 + k] * vector_b[col * 4 + k];
      }
      result_c[row * 4 + col] = sum;
    }
  }
} //fixed
