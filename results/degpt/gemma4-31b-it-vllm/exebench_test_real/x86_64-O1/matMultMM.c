undefined8 compute_dot_products(double *input_buffer, long base_address, long output_buffer)
{
  int block_idx;
  int element_idx;
  double accumulator;

  // Outer loop: iterates 4 times (i = 0, 4, 8, 12)
  for (block_idx = 0; block_idx < 16; block_idx += 4) {
    // Inner loop: processes 4 elements per block
    for (element_idx = 0; element_idx < 4; element_idx++) {
      accumulator = 0.0; // Initialize accumulator
      
      // Calculate source pointers based on offset from param_2
      double *source_ptr = (double *)(base_address + 0x80 + element_idx) - 0x10;
      double *input_ptr = input_buffer;
      
      // Dot product calculation loop
      do {
        accumulator += *source_ptr * *input_ptr; // Multiply and accumulate
        source_ptr += 4;               // Advance source pointer by 4 doubles
        input_ptr++;                  // Advance input pointer by 1 double
      } while (source_ptr != (double *)(base_address + 0x80 + element_idx));
      
      // Store the resulting dot product in the output buffer (param_3)
      *(double *)(output_buffer + element_idx * 8) = accumulator;
    }
    // Advance output buffer by 32 bytes (4 doubles)
    output_buffer += 0x20;
    // Advance input pointer by 4 doubles
    input_buffer += 4;
  }
  return 0;
}
