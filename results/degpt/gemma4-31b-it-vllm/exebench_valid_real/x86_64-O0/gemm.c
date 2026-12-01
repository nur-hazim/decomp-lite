void matrix_multiply(long matrix_a, long matrix_b, long result_matrix)
{
  // Iterate through rows of the resulting matrix (64x64)
  for (int row = 0; row < 0x40; row++) {
    // Iterate through columns of the resulting matrix
    for (int col = 0; col < 0x40; col++) {
      double accumulator = 0.0;
      // Perform dot product of row i from param_1 and column j from param_2
      for (int index = 0; index < 0x40; index++) {
        // sum += MatrixB[j][k] * MatrixA[k][i]
        accumulator += *(double *)(matrix_b + (long)(col + index * 0x40) * 8) *
               *(double *)(matrix_a + (long)(index + row * 0x40) * 8);
      }
      // Store the result in the output matrix param_3 at [j][i]
      *(double *)(result_matrix + (long)(col + row * 0x40) * 8) = accumulator;
    }
  }
}
