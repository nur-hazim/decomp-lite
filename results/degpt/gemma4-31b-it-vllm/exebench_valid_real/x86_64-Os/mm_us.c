void matrix_multiply_4x4(long matrix_a, long matrix_b, long matrix_result)
{
  long row_offset;
  long col_index;
  long k_index;

  row_offset = 0; // Row offset for the first matrix
  do {
    col_index = 0; // Column index for the second matrix
    do {
      float sum = 0.0; // Accumulator for dot product
      k_index = 0; // Index for summation
      do {
        // Calculate dot product of row from param_1 and column from param_2
        sum += *(float *)(matrix_a + row_offset + k_index * 4) * *(float *)(matrix_b + (col_index * 4) + (k_index * 4));
        k_index++;
      } while (k_index != 4); // Inner dimension size = 4
      
      // Store result in the output matrix param_3
      *(float *)(matrix_result + row_offset + col_index * 4) = sum;
      col_index++;
    } while (col_index != 4); // Column dimension size = 4
    row_offset += 0x10; // Advance to next row (4 floats * 4 bytes = 16 bytes)
  } while (row_offset != 0x40); // Row dimension size = 4 (4 rows * 16 bytes = 64 bytes)
}
