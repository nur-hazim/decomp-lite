void matrix_multiply_4x4(float *matrix_a, float *matrix_b, float *result)
{
  int i;
  int j;
  int k;
  float sum;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      sum = 0.0f;
      for (k = 0; k < 4; k++) {
        sum += matrix_b[j + k * 4] * matrix_a[k + i * 4];
      }
      result[j + i * 4] = sum;
    }
  }
} //fixed
