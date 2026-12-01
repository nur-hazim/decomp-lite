void matrix_vector_multiply(char transpose_flag, int rows, int cols, long matrix_ptr, int dim_check, long vector_in_ptr,
                 int vector_in_offset, long vector_out_ptr, int vector_out_offset)
{
  long i;
  long j;
  float sum;

  // Check if operation is normal ('n') or transposed ('t')
  if (transpose_flag == 'n' || transpose_flag == 't') {
    // Swap dimensions if the transpose flag is set
    if (dim_check == rows) {
      int temp = rows;
      rows = cols;
      cols = temp;
    }

    if (transpose_flag == 'n') {
      // Standard matrix-vector multiplication (Row-major access)
      for (i = 0; (int)i < cols; i++) {
        sum = 0.0f;
        for (j = 0; (int)j < rows; j++) {
          // Dot product of matrix row and vector
          sum += *(float *)(matrix_ptr + (i * rows + j) * 4) *
                   *(float *)(vector_in_ptr + (vector_in_offset + j) * 4);
        }
        // Store result in output vector
        *(float *)(vector_out_ptr + (vector_out_offset + i) * 4) = sum;
      }
    } else {
      // Transposed matrix-vector multiplication (Column-major access)
      for (i = 0; (int)i < cols; i++) {
        sum = 0.0f;
        for (j = 0; (int)j < rows; j++) {
          // Dot product using transposed indexing
          sum += *(float *)(matrix_ptr + (i + j * cols) * 4) *
                   *(float *)(vector_in_ptr + (vector_in_offset + j) * 4);
        }
        // Store result in output vector
        *(float *)(vector_out_ptr + (vector_out_offset + i) * 4) = sum;
      }
    }
  }
}
