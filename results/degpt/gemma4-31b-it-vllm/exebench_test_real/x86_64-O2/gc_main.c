void compute_dot_products(int *input_vector, long weights_base, long output_buffer)
{
  int outer_idx;
  long row_idx;
  int *row_end_ptr;
  int *input_ptr;
  int *weight_ptr;
  int dot_product_sum;

  outer_idx = 0;
  do {
    row_idx = 0;
    // Calculate base address for the current row/segment
    row_end_ptr = (int *)(weights_base + 0x24);
    do {
      // Set pointer to the start of the weight/coefficient vector
      weight_ptr = row_end_ptr - 9;
      dot_product_sum = 0;
      input_ptr = input_vector;
      
      // Perform dot product of input vector and weight vector
      do {
        dot_product_sum += (*input_ptr++) * (*weight_ptr);
        weight_ptr += 3;
      } while (row_end_ptr != weight_ptr);
      
      // Store the result in the output buffer
      *(int *)(output_buffer + row_idx * 4) = dot_product_sum;
      row_idx++;
      row_end_ptr++;
    } while (row_idx != 3);
    
    // Advance indices for the next block of 3 elements
    outer_idx += 3;
    output_buffer += 0xc;
    input_vector += 3;
  } while (outer_idx != 9);
}
