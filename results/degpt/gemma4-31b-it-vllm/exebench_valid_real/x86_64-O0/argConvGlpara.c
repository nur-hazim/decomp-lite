void convert_double_to_float_matrix(long src_buffer, long dst_buffer)
{
  undefined4 col;
  undefined4 row;

  // Iterate through 3 rows/columns of data
  for (row = 0; row < 3; row++) {
    // Iterate through 4 elements per group
    for (col = 0; col < 4; col++) {
      // Convert double precision values from param_1 to float precision in param_2
      // Source: param_1 + (row * 32) + (col * 8)
      // Destination: param_2 + (row + col * 4) * 4
      *(float *)(dst_buffer + (long)(row + col * 4) * 4) =
           (float)*(double *)(src_buffer + (long)row * 0x20 + (long)col * 8);
    }
  }
  
  // Initialize specific offsets in the destination buffer to zero
  *(undefined4 *)(dst_buffer + 0x2c) = 0;
  *(undefined4 *)(dst_buffer + 0x1c) = 0;
  *(undefined4 *)(dst_buffer + 0x0c) = 0;
  
  // Set a specific offset to a global constant value
  *(undefined4 *)(dst_buffer + 0x3c) = GLOBAL_CONSTANT;
}
