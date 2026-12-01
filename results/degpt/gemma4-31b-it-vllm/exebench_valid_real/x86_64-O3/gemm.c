void matrix_multiply(long matrix_a, long matrix_b, long result_matrix)
{
  long row, col;
  double *ptr_b, *ptr_a;
  double sum;

  // Iterate through rows of the first matrix (64x64)
  for (row = 0; row < 0x40; row++) {
    // Iterate through columns of the second matrix (64x64)
    for (col = 0; col < 0x40; col++) {
      // Calculate starting address for the j-th column/row of the second matrix
      ptr_b = (double *)(matrix_b + 0x8000 - 0x1000 + col * 8);
      sum = 0.0; // Initialize accumulator for dot product
      
      // Calculate starting address for the i-th row of the first matrix
      ptr_a = (double *)(matrix_a + row * 0x200);
      
      // Perform dot product of row i from matrix 1 and column j from matrix 2
      for (int k = 0; k < 0x40; k++) {
        sum += *ptr_a++ * *ptr_b;
        ptr_b += 8; // Move to the next element in the second matrix
      }
      
      // Store the resulting dot product in the output matrix at position [i][j]
      *(double *)(result_matrix + row * 0x200 + col * 8) = sum;
    }
  }
}
