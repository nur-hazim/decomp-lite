/**
 * Computes the matrix-vector multiplication of a 3x3 matrix and a 3x1 vector.
 * 
 * @param param_1 Pointer to a 3x3 matrix (represented as a flat array of 9 doubles)
 * @param param_2 Pointer to a 3x1 vector (represented as an array of 3 doubles)
 * @param param_3 Pointer to the resulting 3x1 vector
 */
void matrix_vector_multiply(double *matrix, double *vector, double *result)
{
  // Calculate the first element of the result vector (Row 0 * Vector)
  *result = matrix[0] * vector[0] + matrix[1] * vector[1] + matrix[2] * vector[2];
  
  // Calculate the second element of the result vector (Row 1 * Vector)
  result[1] = matrix[3] * vector[0] + matrix[4] * vector[1] + matrix[5] * vector[2];
  
  // Calculate the third element of the result vector (Row 2 * Vector)
  result[2] = matrix[6] * vector[0] + matrix[7] * vector[1] + matrix[8] * vector[2];
}
