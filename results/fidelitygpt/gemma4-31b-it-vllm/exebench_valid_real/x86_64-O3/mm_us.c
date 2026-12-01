void matrix_multiply_4x4(float *matrixA, float *matrixB, float *result)
{
  if (matrixA == NULL || matrixB == NULL || result == NULL) {
    return;
  }

  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      float sum = 0.0f;
      for (int k = 0; k < 4; k++) {
        sum += matrixA[i * 4 + k] * matrixB[k * 4 + j];
      }
      result[i * 4 + j] = sum;
    }
  }
} //fixed
