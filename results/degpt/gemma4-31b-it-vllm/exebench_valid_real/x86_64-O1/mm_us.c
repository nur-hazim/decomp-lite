void matrix_vector_multiply(float *input_vector, long matrix_data, long output_vector)
{
  int row_offset;
  long col_index;
  float dot_product;
  float *matrix_ptr;
  float *vector_ptr;

  row_offset = 0;
  do {
    col_index = 0;
    do {
      // Calculate source pointer based on offset and current row/column
      matrix_ptr = (float *)(matrix_data + 0x40 + col_index) - 0x10;
      dot_product = 0.0;
      vector_ptr = input_vector;
      
      // Perform dot product calculation
      do {
        dot_product = dot_product + *vector_ptr * *matrix_ptr;
        vector_ptr++;
        matrix_ptr += 4; // Increment by 4 bytes (size of float)
      } while (matrix_ptr != (float *)(matrix_data + 0x40 + col_index));
      
      // Store the result in the output buffer
      *(float *)(output_vector + col_index * 4) = dot_product;
      col_index++;
    } while (col_index != 4); // Inner loop iterates 4 times
    
    row_offset += 4;
    output_vector += 0x10; // Advance output pointer by 4 floats
    input_vector += 4;    // Advance input pointer
  } while (row_offset != 0x10); // Outer loop iterates 4 times (total 16 iterations)
}
