undefined8 matrix_vector_multiply(long input_vector, long transform_matrix, long output_vector)
{
  long vector_offset; // Offset for the input vector/matrix (param_1)
  long col_index; // Column index for the transformation matrix (param_2)
  long row_index; // Row index/dot product accumulator index

  vector_offset = 0;
  do {
    col_index = 0;
    do {
      double dot_product = 0.0; // Accumulator for dot product
      row_index = 0;
      do {
        // Perform dot product: multiply element from param_1 by element from param_2
        // param_1 is treated as a series of 4-element vectors
        // param_2 is treated as a 4x4 matrix (stride of 32 bytes per column)
        dot_product += *(double *)(input_vector + vector_offset + row_index * 8) * *(double *)(transform_matrix + col_index * 8 + row_index * 32);
        row_index++;
      } while (row_index != 4);
      
      // Store the resulting dot product in the output buffer (param_3)
      *(double *)(output_vector + vector_offset + col_index * 8) = dot_product;
      col_index++;
    } while (col_index != 4);
    
    vector_offset += 0x20; // Move to the next 4-element vector (4 * 8 bytes)
  } while (vector_offset != 0x80); // Process 4 vectors in total (0x80 / 0x20 = 4)
  
  return 0;
}
