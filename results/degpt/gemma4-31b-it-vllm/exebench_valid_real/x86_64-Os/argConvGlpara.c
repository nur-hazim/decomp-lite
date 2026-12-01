void convert_double_to_float_matrix(long src_double_ptr, long dst_float_ptr)
{
  // Iterate through 3 rows of data
  for (int row = 0; row < 3; row++) {
    // Iterate through 4 columns per row
    for (int col = 0; col < 4; col++) {
      // Convert double precision values from param_1 to float and store in param_2
      // Offset calculation: (row * 4 + col) * sizeof(float)
      *((float *)(dst_float_ptr + (row * 4 + col) * 4)) = (float)*((double *)(src_double_ptr + col * 8));
    }
    // Advance source pointer by 32 bytes (4 doubles) for the next row
    src_double_ptr += 0x20;
  }
  
  // Initialize specific offsets in the destination buffer to zero
  *(undefined4 *)(dst_float_ptr + 0x2c) = 0;
  *(undefined4 *)(dst_float_ptr + 0x1c) = 0;
  *(undefined4 *)(dst_float_ptr + 0x0c) = 0;
  
  // Set the value at offset 0x3c to 1.0f (IEEE 754 representation of 0x3f800000)
  *(undefined4 *)(dst_float_ptr + 0x3c) = 0x3f800000;
}
