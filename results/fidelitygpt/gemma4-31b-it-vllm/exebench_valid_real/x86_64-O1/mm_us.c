void matrix_vector_multiply(float *vector, long matrix, long result)
{
  int i;
  int j;
  float sum;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      sum = 0.0;
      for (int k = 0; k < 4; k++) {
        sum += vector[i * 4 + k] * ((float *)matrix)[j * 4 + (i * 4 + k)];
      }
      ((float *)result)[i * 4 + j] = sum;
    }
  }
} //fixed
