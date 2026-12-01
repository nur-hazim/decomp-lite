void elementwise_max(long dest_array, long src_array)
{
  // Iterate through two float arrays of 3 elements each (0xc bytes total)
  for (long offset = 0; offset != 0xc; offset += 4) {
    // Load float value from the second array (source)
    float src_val = *(float *)(src_array + offset);
    
    // Compare source value with the value in the first array (destination)
    if (*(float *)(dest_array + offset) < src_val) {
      // Update destination with the larger value (Element-wise Maximum)
      *(float *)(dest_array + offset) = src_val;
    }
  }
}
