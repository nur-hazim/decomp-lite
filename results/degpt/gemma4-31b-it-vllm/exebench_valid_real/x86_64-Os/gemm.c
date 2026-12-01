void matrix_multiply(long matrix_a, long matrix_b, long matrix_result)
{
  long row_offset;
  long col_index;
  long k_index;
  double sum;

  row_offset = 0; // Outer loop offset (iterates through rows/blocks)
  do {
    col_index = 0; // Middle loop index (column index)
    do {
      k_index = 0; // Inner loop index (dot product accumulator index)
      sum = 0.0; // Initialize accumulator for dot product
      do {
        // Perform multiply-accumulate: result += A[i][k] * B[k][j]
        sum += *(double *)(matrix_a + row_offset + k_index * 8) * *(double *)(matrix_b + col_index * 8 + k_index * 64);
        k_index++;
      } while (k_index != 0x40); // Inner loop runs 64 times

      // Store the computed dot product in the destination buffer
      *(double *)(matrix_result + row_offset + col_index * 8) = sum;
      col_index++;
    } while (col_index != 0x40); // Middle loop runs 64 times
    row_offset += 0x200; // Increment outer offset by 512 bytes (64 doubles)
  } while (row_offset != 0x8000); // Outer loop runs until offset reaches 32768
}
