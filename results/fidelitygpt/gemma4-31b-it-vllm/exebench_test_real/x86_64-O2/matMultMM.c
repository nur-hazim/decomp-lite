void matrix_multiply_block(double *input_vector, double *matrix, double *output_result)
{
  int i;
  int j;
  int k;
  double sum;

  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      sum = 0.0;
      for (k = 0; k < 4; k++) {
        sum += matrix[i * 4 + j * 4 + k] * input_vector[i * 4 + k];
      }
      output_result[i * 4 + j] = sum;
    }
  }
} //fixed
