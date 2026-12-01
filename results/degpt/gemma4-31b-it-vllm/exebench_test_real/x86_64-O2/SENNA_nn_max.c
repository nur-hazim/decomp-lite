void find_max_value(float *max_val_out, undefined4 *max_idx_out, long data_ptr, int array_len)
{
  float max_value = DEFAULT_MIN_FLOAT; // Initialize max value with a global default
  undefined4 max_index = 0xffffffff; // Initialize index to -1 (not found)

  // Check if the array length is valid
  if (array_len >= 1) {
    // Iterate through the float array
    for (ulong i = 0; (long)i < array_len; i++) {
      // Access float element at current offset
      float current_value = *(float *)(data_ptr + i * 4);
      
      // Update max value and store the index if a larger value is found
      if (max_value < current_value) {
        max_value = current_value;
        max_index = (undefined4)i;
      }
    }
  }

  // Return the maximum value found via pointer
  if (max_val_out != (float *)0x0) {
    *max_val_out = max_value;
  }
  
  // Return the index of the maximum value via pointer
  if (max_idx_out != (undefined4 *)0x0) {
    *max_idx_out = max_index;
  }
}
