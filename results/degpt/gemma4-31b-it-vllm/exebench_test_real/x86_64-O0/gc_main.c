void matrix_multiply(long matrix_a, long matrix_b, long result_matrix)
{
  // Iterate through rows of the resulting matrix
  for (undefined4 row = 0; row < 3; row++) {
    // Iterate through columns of the resulting matrix
    for (undefined4 col = 0; col < 3; col++) {
      undefined4 dot_product = 0;
      // Perform dot product of row i from param_1 and column j from param_2
      for (undefined4 index = 0; index < 3; index++) {
        dot_product += *(int *)(matrix_b + (long)(col + index * 3) * 4) *
               *(int *)(matrix_a + (long)(index + row * 3) * 4);
      }
      // Store the computed dot product in the resulting matrix at [i][j]
      *(int *)(result_matrix + (long)(col + row * 3) * 4) = dot_product;
    }
  }
}
