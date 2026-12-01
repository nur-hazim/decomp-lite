undefined8 compute_vector_dot_products(double *input_vector, long data_matrix, long output_buffer)
{
  int block_idx;
  int vector_idx;
  int element_idx;
  double dot_product_sum;

  // Outer loop: process 4 blocks of 4 vectors (total 16)
  for (block_idx = 0; block_idx < 16; block_idx += 4) {
    // Middle loop: iterate through 4 vectors per block
    for (vector_idx = 0; vector_idx < 4; vector_idx++) {
      dot_product_sum = 0.0;
      // Inner loop: perform dot product of 128 elements
      for (element_idx = 0; element_idx < 128; element_idx++) {
        // Access data from param_2 offset by 0x80, multiply by param_1, and accumulate
        dot_product_sum += ((double *)(data_matrix + 0x80))[vector_idx + element_idx] * input_vector[element_idx];
      }
      // Store the resulting sum in the output buffer param_3
      *(double *)(output_buffer + (vector_idx * 8)) = dot_product_sum;
    }
    // Advance input pointer by 4 doubles and output pointer by 32 bytes (4 doubles)
    input_vector += 4;
    output_buffer += 0x20;
  }
  return 0;
}
