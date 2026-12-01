void matrix_multiply_3x3(long matrix_a, long matrix_b, long matrix_result)
{
  long row_offset;
  long col_index;
  long dot_prod_idx;
  int sum;
  int *col_ptr;

  row_offset = 0; // Row offset for the input matrix
  do {
    col_index = 0; // Column index for the second matrix
    do {
      // Calculate pointer to the current column of the second matrix
      col_ptr = (int *)(matrix_b + col_index * 4);
      dot_prod_idx = 0; // Dot product iterator
      sum = 0; // Accumulator for dot product result
      do {
        // Perform multiply-accumulate operation
        sum += *(int *)(matrix_a + row_offset + dot_prod_idx * 4) * (*col_ptr);
        col_ptr += 3; // Advance pointer by 3 elements
        dot_prod_idx++;
      } while (dot_prod_idx != 3);
      
      // Store the resulting dot product in the output matrix
      *(int *)(matrix_result + row_offset + col_index * 4) = sum;
      col_index++;
    } while (col_index != 3);
    row_offset += 0xc; // Move to the next row (3 integers * 4 bytes)
  } while (row_offset != 0x24); // Process 4 rows total (0x24 / 0xc = 4)
}
