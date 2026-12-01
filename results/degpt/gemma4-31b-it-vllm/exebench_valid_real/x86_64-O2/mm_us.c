void matrix_multiply_block(float *input_vector, long weight_matrix, long output_buffer)
{
  int block_idx;
  int row_idx;
  int col_idx;

  // Outer loop: iterates through blocks of 4 elements in param_1 (total 16 elements)
  for (block_idx = 0; block_idx < 16; block_idx += 4) {
    // Middle loop: processes 4 rows/sets of data
    for (row_idx = 0; row_idx < 4; row_idx++) {
      float accumulator = 0.0f;
      
      // Calculate base address for the current row using offset arithmetic
      float *row_ptr = (float *)(weight_matrix + 0x40 + (row_idx * 5 - 16)); 
      
      // Redundant pointer calculations from original decompilation
      float *temp_row_ptr = (float *)(weight_matrix + 0x40 + (row_idx * 5) - 16); 
      float *current_row_ptr = (float *)(weight_matrix + 0x40 + (row_idx * 5) - 16);
      
      // Inner loop: performs a dot product of 4 elements
      for (col_idx = 0; col_idx < 4; col_idx++) {
        // Multiply corresponding elements from param_1 and the current row, then accumulate
        accumulator += input_vector[block_idx / 4 * 4 + col_idx] * current_row_ptr[col_idx * 4];
      }
      
      // Store the resulting sum into the output buffer (param_3)
      *(float *)(output_buffer + row_idx * 4) = accumulator;
    }
    // Advance output buffer pointer by 16 bytes (4 floats)
    output_buffer += 0x10;
    // Advance input buffer pointer by 4 floats
    input_vector += 4;
  }
}
