void find_max_element(float *max_val_out, undefined4 *max_idx_out, long data_ptr, int array_size)
{
  ulong i;
  ulong max_index = 0xffffffff; // Initialize index to -1 (not found)
  float max_value = INITIAL_MIN_FLOAT; // Initialize max value with a global constant

  // Iterate through the array of floats
  for (i = 0; (int)i < array_size; i++) {
    // Access float element at current index
    float current_value = *(float *)(data_ptr + i * 4);
    
    // Check if current element is greater than the current maximum
    if (max_value < current_value) {
      max_index = i; // Update index of maximum element
      max_value = current_value; // Update maximum value
    }
  }

  // If output pointer for value is provided, store the maximum value found
  if (max_val_out) {
    *max_val_out = max_value;
  }
  
  // If output pointer for index is provided, store the index of the maximum value
  if (max_idx_out) {
    *max_idx_out = (int)max_index;
  }
}
