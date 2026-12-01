void element_wise_max(long dest_array, long src_array)
{
  // Iterate through two float arrays of 3 elements each (12 bytes total)
  for (long offset = 0; offset != 0xc; offset += 4) {
    // Load float value from the source buffer (param_2)
    float src_val = *(float *)(src_array + offset);
    
    // Compare source value with destination value (param_1)
    if (*(float *)(dest_array + offset) < src_val) {
      // Update destination with the maximum value (element-wise max)
      *(float *)(dest_array + offset) = src_val;
    }
  }
}
