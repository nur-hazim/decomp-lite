void find_max_element(float *max_val_out, undefined4 *max_idx_out, long data_array, int array_size)
{
  float max_value = DEFAULT_MIN_FLOAT; // Initialize max value with a global default
  undefined4 max_index = 0xffffffff; // Initialize index to -1 (not found)
  long current_index = 0; // Loop counter/index

  // Check if the array size is at least 1
  if (array_size >= 1) {
    do {
      // Access float element at current index from the base address (param_3)
      float current_value = *(float *)(data_array + current_index * 4);
      
      // If current element is greater than the current maximum
      if (max_value < current_value) {
        max_value = current_value; // Update maximum value
        max_index = (undefined4)current_index; // Update index of maximum value
      }
      current_index++;
    } while (current_index != (long)array_size); // Iterate through the entire array
  }

  // If output pointer for value is provided, store the maximum value found
  if (max_val_out != (float *)0x0) {
    *max_val_out = max_value;
  }
  
  // If output pointer for index is provided, store the index of the maximum value
  if (max_idx_out != (undefined4 *)0x0) {
    *max_idx_out = max_index;
  }
}
