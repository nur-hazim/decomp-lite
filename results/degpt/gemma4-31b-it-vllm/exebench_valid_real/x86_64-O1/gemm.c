void matrix_multiply(long matrix_a, long matrix_b, long result_matrix)
{
  long col_idx;
  long row_idx;
  double sum;

  // Outer loop: iterate through 64 rows/elements of the first dimension
  for (row_idx = 0; row_idx != 0x40; row_idx++) {
    // Inner loop: iterate through 64 columns/elements of the second dimension
    for (col_idx = 0; col_idx != 0x40; col_idx++) {
      sum = 0.0;
      
      // Calculate base pointers for the current row and column vectors
      double *ptr_b = (double *)(matrix_b + 0x8000 + col_idx - 0x1000);
      double *ptr_a = (double *)(matrix_a + row_idx * 0x200);
      
      // Perform dot product calculation
      do {
        sum += *ptr_a * *ptr_b;
        ptr_a++;        // Move to next element in row
        ptr_b += 0x40;  // Jump by stride to next element in column
      } while (ptr_b != (double *)(matrix_b + 0x8000 + col_idx));
      
      // Store the resulting dot product in the output buffer (param_3)
      *(double *)(result_matrix + col_idx * 8 + row_idx * 0x200) = sum;
    }
  }
}
