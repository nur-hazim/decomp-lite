/**
 * Performs a 3x3 matrix multiplication of a matrix (param_1) and a 3x1 vector (param_2),
 * storing the resulting 3x1 vector in param_3.
 * 
 * @param param_1 Pointer to a 3x3 matrix (stored as a flat array of 9 doubles)
 * @param param_2 Pointer to a 3x1 vector (stored as an array of 3 doubles)
 * @param param_3 Pointer to the output 3x1 vector (array of 3 doubles)
 */
void matrix_vector_multiply(double *matrix, double *vector, double *result)
{
  // Calculate the first element of the resulting vector (Row 0 * Vector)
  *result = matrix[0] * vector[0] + matrix[3] * vector[1] + matrix[6] * vector[2];
  
  // Calculate the second element of the resulting vector (Row 1 * Vector)
  result[1] = matrix[1] * vector[0] + matrix[4] * vector[1] + matrix[7] * vector[2];
  
  // Calculate the third element of the resulting vector (Row 2 * Vector)
  result[2] = matrix[2] * vector[0] + matrix[5] * vector[1] + matrix[8] * vector[2];
}
