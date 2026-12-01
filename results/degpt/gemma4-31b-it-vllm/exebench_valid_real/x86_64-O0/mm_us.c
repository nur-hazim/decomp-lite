void matrix_multiply(long matrix_a, long matrix_b, long result_matrix)
{
  // Iterate through rows of the resulting matrix
  for (undefined4 row = 0; row < 4; row++) {
    // Iterate through columns of the resulting matrix
    for (undefined4 col = 0; col < 4; col++) {
      undefined4 accumulator = 0.0;
      // Perform dot product of row i from param_1 and column j from param_2
      for (undefined4 index = 0; index < 4; index++) {
        // Calculate index and accumulate product of corresponding elements
        accumulator += *(float *)(matrix_b + (long)(col + index * 4) * 4) *
               *(float *)(matrix_a + (long)(index + row * 4) * 4);
      }
      // Store the computed dot product in the resulting matrix at [i][j]
      *(float *)(result_matrix + (long)(col + row * 4) * 4) = accumulator;
    }
  }
}
