void find_max_value(float *out_max_val, undefined4 *out_max_idx, long data_array, int array_len)
{
  float max_val = DEFAULT_MAX; // Initialize max value with a global default
  undefined4 max_idx = 0xffffffff; // Initialize index to -1 (not found)
  ulong i = 0; // Loop counter/index

  // Check if the array length is at least 1
  if (array_len >= 1) {
    do {
      // Load current float value from the array (param_3 is the base address)
      float current_val = *(float *)(data_array + i * 4);
      
      // If current value is greater than the current maximum
      if (max_val < current_val) {
        max_val = current_val; // Update maximum value
        max_idx = (undefined4)i; // Update index of maximum value
      }
      i++;
    } while (i < (ulong)array_len); // Iterate through the entire array
  }

  // If output pointer for value is provided, store the maximum value found
  if (out_max_val != (float *)0x0) {
    *out_max_val = max_val;
  }
  
  // If output pointer for index is provided, store the index of the maximum value
  if (out_max_idx != (undefined4 *)0x0) {
    *out_max_idx = max_idx;
  }
}
