void element_wise_max(long dest_buffer, long src_buffer)
{
  // Iterate through three float elements (0, 4, 8 bytes offset)
  for (long offset = 0; offset != 0xc; offset += 4) {
    // Load float value from the source buffer (param_2)
    float src_value = *(float *)(src_buffer + offset);
    
    // Compare source value with the value in the destination buffer (param_1)
    if (*(float *)(dest_buffer + offset) < src_value) {
      // Update destination with the larger value (element-wise maximum)
      *(float *)(dest_buffer + offset) = src_value;
    }
  }
}
