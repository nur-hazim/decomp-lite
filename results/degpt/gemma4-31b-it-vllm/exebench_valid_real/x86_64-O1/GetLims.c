void find_threshold_range(double lower_threshold, double upper_threshold, long data_ptr, int data_size, int *start_index, int *end_index)
{
  bool found_upper_transition;
  bool found_lower_threshold;

  // Check if the input size is valid; if not, reset indices and exit
  if (data_size <= 0) {
    *start_index = 0;
    *end_index = -1;
    return;
  }

  found_upper_transition = false;
  found_lower_threshold = false;
  // Iterate through the array of doubles stored at the memory address param_3
  for (long i = 0; i < data_size; i++) {
    double current_value = *(double *)(data_ptr + i * 8);
    
    if (current_value < upper_threshold || found_lower_threshold) {
      if (current_value < lower_threshold || found_lower_threshold) {
        // Identify the transition point where value becomes less than param_2
        if (!found_upper_transition && current_value >= upper_threshold) {
          *end_index = (int)i - 1;
          found_upper_transition = true;
        }
      } else {
        // Mark the start index where value falls below param_1
        *start_index = (int)i;
        found_lower_threshold = true;
      }
    } else {
      // Reset indices if a value exceeds the threshold param_2
      *start_index = 0;
      *end_index = -1;
      found_upper_transition = true;
      found_lower_threshold = true;
    }
  }

  // Finalize the end index based on whether the search criteria were met
  if (found_lower_threshold) {
    if (!found_upper_transition) {
      *end_index = data_size - 1;
    }
  } else {
    // No valid range found
    *start_index = 0;
    *end_index = -1;
  }
}
