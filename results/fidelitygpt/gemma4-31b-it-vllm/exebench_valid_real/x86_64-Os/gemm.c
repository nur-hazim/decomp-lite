void matrix_multiply_vector(double *input_matrix, double *weight_vector, double *output_vector)
{
  int row;
  int col;
  int k;
  double sum;

  for (row = 0; row < 0x8000 / 0x200; row++) {
    for (col = 0; col < 0x40; col++) {
      sum = 0.0;
      for (k = 0; k < 0x40; k++) {
        sum += input_matrix[row * 0x40 + k] * weight_vector[col * 0x40 + k];
      }
      output_vector[row * 0x40 + col] = sum;
    }
  }
} //fixed
