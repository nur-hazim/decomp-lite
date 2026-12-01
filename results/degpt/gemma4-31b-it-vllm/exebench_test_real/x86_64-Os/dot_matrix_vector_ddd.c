/**
 * Performs a 3x3 matrix-vector multiplication.
 * @param param_1 Pointer to a 3x3 matrix (flattened array of 9 doubles)
 * @param param_2 Pointer to a 3-element input vector
 * @param param_3 Pointer to a 3-element output vector to store the result
 */
void matrix_vector_multiply(double *matrix, double *input_vector, double *output_vector)
{
  // Calculate the first element of the resulting vector (Row 0 * Vector)
  *output_vector = *matrix * *input_vector + matrix[1] * input_vector[1] + matrix[2] * input_vector[2];
  
  // Calculate the second element of the resulting vector (Row 1 * Vector)
  output_vector[1] = matrix[3] * *input_vector + matrix[4] * input_vector[1] + matrix[5] * input_vector[2];
  
  // Calculate the third element of the resulting vector (Row 2 * Vector)
  output_vector[2] = matrix[6] * *input_vector + matrix[7] * input_vector[1] + matrix[8] * input_vector[2];
  
  return;
}
