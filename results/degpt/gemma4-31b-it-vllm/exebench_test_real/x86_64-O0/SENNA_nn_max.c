void find_max_element(float *out_max_val, int *out_max_idx, long data_ptr, int array_size)
{
  // Initialize maximum value and its corresponding index
  float max_val = initial_min_val;
  int max_idx = -1;

  // Iterate through the array to find the maximum element
  for (int i = 0; i < array_size; i++) {
    // Calculate address and dereference to get the current float value
    float current = *(float *)(data_ptr + (long)i * 4);
    
    // Update max_val and max_idx if a larger value is found
    if (max_val < current) {
      max_val = current;
      max_idx = i;
    }
  }

  // Return the maximum value via pointer if provided
  if (out_max_val) {
    *out_max_val = max_val;
  }
  
  // Return the index of the maximum value via pointer if provided
  if (out_max_idx) {
    *out_max_idx = max_idx;
  }
}
