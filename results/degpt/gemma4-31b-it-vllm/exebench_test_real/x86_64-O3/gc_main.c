/**
 * Performs a 3x3 matrix multiplication.
 * param_1: Pointer to the first 3x3 matrix (flattened array of 9 elements)
 * param_2: Pointer to the second 3x3 matrix (flattened array of 9 elements)
 * param_3: Pointer to the resulting 3x3 matrix (flattened array of 9 elements)
 */
void matrix_multiply_3x3(int *matrix_a, int *matrix_b, int *result_matrix)
{
  // Calculate first row of result matrix
  *result_matrix = matrix_a[2] * matrix_b[6] + matrix_a[0] * matrix_b[0] + matrix_a[1] * matrix_b[3];
  result_matrix[1] = matrix_a[2] * matrix_b[7] + matrix_a[1] * matrix_b[4] + matrix_a[0] * matrix_b[1];
  result_matrix[2] = matrix_a[2] * matrix_b[8] + matrix_a[1] * matrix_b[5] + matrix_a[0] * matrix_b[2];

  // Calculate second row of result matrix
  result_matrix[3] = matrix_a[5] * matrix_b[6] + matrix_a[3] * matrix_b[0] + matrix_a[4] * matrix_b[3];
  result_matrix[4] = matrix_a[5] * matrix_b[7] + matrix_a[3] * matrix_b[1] + matrix_a[4] * matrix_b[4];
  result_matrix[5] = matrix_a[5] * matrix_b[8] + matrix_a[3] * matrix_b[2] + matrix_a[4] * matrix_b[5];

  // Calculate third row of result matrix
  result_matrix[6] = matrix_a[8] * matrix_b[6] + matrix_a[6] * matrix_b[0] + matrix_a[7] * matrix_b[3];
  result_matrix[7] = matrix_a[8] * matrix_b[7] + matrix_a[6] * matrix_b[1] + matrix_a[7] * matrix_b[4];
  result_matrix[8] = matrix_a[8] * matrix_b[8] + matrix_a[6] * matrix_b[2] + matrix_a[7] * matrix_b[5];
}
