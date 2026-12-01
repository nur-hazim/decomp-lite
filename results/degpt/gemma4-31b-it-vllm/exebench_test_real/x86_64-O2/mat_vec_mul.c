void matrix_vector_multiply(char mode, int rows, int cols, float *matrix, int num_rows, long vector_ptr,
                 int vector_offset, long output_ptr, int output_offset)
{
  // Validate operation mode: only 'n' (normal) or 't' (transpose) are accepted
  if (mode != 'n' && mode != 't') {
    return;
  }

  // Swap dimensions if the input size does not match the expected row count
  if (num_rows != rows) {
    int temp = num_rows;
    num_rows = cols;
    cols = rows;
    rows = temp; 
  }

  // Normal matrix-vector multiplication mode
  if (mode == 'n') {
    if (num_rows > 0) {
      // Calculate output pointer based on base address and offset
      float *out = (float *)(output_ptr + (long)output_offset * 4);
      for (int i = 0; i < num_rows; i++) {
        float sum = 0.0f;
        for (int j = 0; j < cols; j++) {
          // Dot product of row i of param_4 and the vector at param_6
          sum += matrix[i * cols + j] * ((float *)(vector_ptr + (long)vector_offset * 4))[j];
        }
        *out++ = sum; // Store result and increment output pointer
      }
    }
  } 
  // Transposed matrix-vector multiplication mode
  else if (num_rows > 0) {
    // Calculate output pointer based on base address and offset
    float *out = (float *)(output_ptr + (long)output_offset * 4);
    for (int i = 0; i < num_rows; i++) {
      float sum = 0.0f;
      float *in_row = matrix + (i * 1); 
      float *mat_row = (float *)(vector_ptr + (long)vector_offset * 4);
      for (int j = 0; j < cols; j++) {
        // Dot product using transposed indexing logic
        sum += in_row[j * cols] * mat_row[j];
      }
      *out++ = sum; // Store result and increment output pointer
      matrix++;    // Advance input pointer
    }
  }
}
