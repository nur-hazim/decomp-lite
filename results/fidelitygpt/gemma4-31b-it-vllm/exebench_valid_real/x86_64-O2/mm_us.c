void matrix_multiply_vec(float *input_vec, float *matrix, float *output_vec)
{
  int i;
  int j;
  float sum;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      sum = 0.0;
      for (int k = 0; k < 4; k++) {
        sum += input_vec[i * 4 + k] * matrix[j * 4 + k];
      }
      output_vec[i * 4 + j] = sum;
    }
  }
} //fixed
