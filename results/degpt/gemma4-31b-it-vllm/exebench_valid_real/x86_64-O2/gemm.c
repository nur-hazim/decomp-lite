void matrix_multiply(long matrix_a, long matrix_b, long matrix_result)
{
  long row, col;
  double *ptr_b, *ptr_a;
  double sum;

  // Iterate through rows of the first matrix (64 iterations)
  for (row = 0; row < 0x40; row++) {
    // Iterate through columns of the second matrix (64 iterations)
    for (col = 0; col < 0x40; col++) {
      // Calculate starting pointer for the current column in the second matrix
      ptr_b = (double *)(matrix_b + 0x8000 - (0x40 - col) * 0x40); 
      
      // Recalculate pointer based on specific offset logic
      ptr_b = (double *)(matrix_b + 0x8000 + col - 0x1000); 
      sum = 0.0; // Initialize accumulator for dot product
      
      // Calculate starting pointer for the current row in the first matrix
      ptr_a = (double *)(matrix_a + row * 0x200);
      
      // Define the boundary for the inner loop summation
      double *end = (double *)(matrix_b + 0x8000 + col);
      
      // Perform dot product calculation
      while (ptr_b != end) {
        sum += *ptr_a * *ptr_b; // Multiply-accumulate
        ptr_b += 0x40;             // Advance to next element in column
        ptr_a++;                   // Advance to next element in row
      }
      
      // Store the resulting dot product in the output matrix at [i][j]
      *(double *)(matrix_result + row * 0x200 + col * 8) = sum;
    }
  }
}
