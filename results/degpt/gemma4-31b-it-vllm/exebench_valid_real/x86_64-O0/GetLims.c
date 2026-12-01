void find_range_indices(double lower_bound, double upper_bound, long data_ptr, int array_size, int *start_index, int *end_index)
{
  bool found_start = false; // Flag indicating if a value within the range [param_1, param_2) was found
  bool exceeded_upper = false; // Flag indicating if the upper bound of the range was exceeded

  // Handle empty input array case
  if (array_size == 0) {
    *start_index = 0;
    *end_index = -1;
    return;
  }

  // Iterate through the array of doubles (stored at address param_3)
  for (int i = 0; i < array_size; i++) {
    double current_value = *(double *)(data_ptr + (long)i * 8);
    
    if (found_start || current_value < upper_bound) {
      if (found_start || current_value < lower_bound) {
        // Check if we have transitioned from inside the range to outside (above param_2)
        if (!exceeded_upper && upper_bound <= current_value) {
          *end_index = i - 1;
          exceeded_upper = true;
        }
      } else {
        // First occurrence of a value >= param_1 (start of range)
        *start_index = i;
        found_start = true;
      }
    } else {
      // Value is immediately outside the upper bound without entering the range
      *start_index = 0;
      *end_index = -1;
      found_start = true;
      exceeded_upper = true;
    }
  }

  // Finalize the end index if the range extended to the end of the array
  if (found_start) {
    if (!exceeded_upper) {
      *end_index = array_size - 1;
    }
  } else {
    // No values in the array met the criteria
    *start_index = 0;
    *end_index = -1;
  }
}
