/**
 * Performs a 3x3 matrix-vector multiplication.
 * @param param_1 Pointer to a 3x3 matrix (stored in column-major order)
 * @param param_2 Pointer to a 3-element input vector
 * @param param_3 Pointer to a 3-element output vector
 */
void matrix_vector_multiply(double *matrix, double *input_vector, double *output_vector)
{
  // Calculate the first element of the resulting vector
  *output_vector = matrix[0] * input_vector[0] + matrix[3] * input_vector[1] + matrix[6] * input_vector[2];
  
  // Calculate the second element of the resulting vector
  output_vector[1] = matrix[1] * input_vector[0] + matrix[4] * input_vector[1] + matrix[7] * input_vector[2];
  
  // Calculate the third element of the resulting vector
  output_vector[2] = matrix[2] * input_vector[0] + matrix[5] * input_vector[1] + matrix[8] * input_vector[2];
}
