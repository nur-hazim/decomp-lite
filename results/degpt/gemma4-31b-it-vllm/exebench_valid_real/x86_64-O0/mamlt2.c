void matrix_multiply(long matrix_a, long matrix_b, long result_matrix)
{
  // Iterate through rows of the resulting matrix
  for (undefined4 row = 1; row < 3; row++) {
    // Iterate through columns of the resulting matrix
    for (undefined4 col = 1; col < 3; col++) {
      undefined8 dot_product = 0.0;
      // Perform dot product of row i from param_1 and column j from param_2
      for (undefined4 index = 1; index < 3; index++) {
        dot_product += *(double *)((long)index * 0x18 + matrix_b + (long)col * 8) *
               *(double *)((long)row * 0x18 + matrix_a + (long)index * 8);
      }
      // Store the computed dot product in the resulting matrix at position (i, j)
      *(double *)((long)row * 0x18 + result_matrix + (long)col * 8) = dot_product;
    }
  }
}
