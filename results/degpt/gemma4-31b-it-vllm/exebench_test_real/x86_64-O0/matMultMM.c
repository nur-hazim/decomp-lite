undefined8 matrix_multiply_4x4(long matrix_a, long matrix_b, long result_matrix)
{
  undefined4 row, col, index;
  double accumulator;

  // Iterate through rows of the first matrix
  for (row = 0; row < 4; row++) {
    // Iterate through columns of the second matrix
    for (col = 0; col < 4; col++) {
      accumulator = 0.0;
      // Compute dot product for the 4x4 matrix multiplication
      for (index = 0; index < 4; index++) {
        // sum += matrix1[i][k] * matrix2[k][j]
        accumulator += *(double *)(matrix_a + (index + row * 4) * 8) * *(double *)(matrix_b + (col + index * 4) * 8);
      }
      // Store result in the output matrix: matrix3[i][j] = sum
      *(double *)(result_matrix + (col + row * 4) * 8) = accumulator;
    }
  }
  return 0;
}
