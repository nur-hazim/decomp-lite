void matrix_multiply_3x3(int *matrix_a, long matrix_b, long result_matrix)
{
  int row;
  int col;
  int dot_idx;
  int accumulator;
  int *col_ptr;

  // Iterate through rows of the first matrix (step by 3)
  for (row = 0; row < 9; row += 3) {
    // Calculate base pointer for the current block in the second matrix
    col_ptr = (int *)(matrix_b + 0x24);
    
    // Iterate through columns of the second matrix
    for (col = 0; col < 3; col++) {
      accumulator = 0;
      int *b_ptr = col_ptr - 9; // Pointer to the start of the current column
      int *a_ptr = matrix_a;    // Pointer to the start of the current row
      
      // Dot product calculation for 3x3 matrix multiplication
      for (dot_idx = 0; dot_idx < 3; dot_idx++) {
        accumulator += (*a_ptr) * (*b_ptr);
        a_ptr++;               // Move to next element in row
        b_ptr += 3;            // Move to next element in column
      }
      
      // Store the result in the output buffer
      *(int *)(result_matrix + col * 4) = accumulator;
      col_ptr++;                 // Move to the next column block
    }
    result_matrix += 0xc;             // Advance output pointer by 3 integers
    matrix_a += 3;               // Advance input pointer to the next row
  }
}
