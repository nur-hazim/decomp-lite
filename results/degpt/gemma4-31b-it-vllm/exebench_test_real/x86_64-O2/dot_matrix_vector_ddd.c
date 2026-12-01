/**
 * Performs a 3x3 matrix multiplication of a 3x3 matrix (param_1) 
 * and a 3x1 column vector (param_2), storing the result in param_3.
 */
void matrix_vector_multiply(double *matrix, double *vector, double *result)
{
  // Calculate the first element of the resulting vector (Row 0 * Vector)
  *result = matrix[0] * vector[0] + matrix[1] * vector[1] + matrix[2] * vector[2];
  
  // Calculate the second element of the resulting vector (Row 1 * Vector)
  result[1] = matrix[3] * vector[0] + matrix[4] * vector[1] + matrix[5] * vector[2];
  
  // Calculate the third element of the resulting vector (Row 2 * Vector)
  result[2] = matrix[6] * vector[0] + matrix[7] * vector[1] + matrix[8] * vector[2];
}
