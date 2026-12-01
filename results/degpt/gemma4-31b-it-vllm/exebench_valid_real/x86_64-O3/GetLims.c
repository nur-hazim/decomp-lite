void find_threshold_indices(double high_threshold, double low_threshold, long data_array, int array_size, int *start_index, int *end_index)
{
  bool high_reached = false; // Flag: High threshold (param_1) reached
  bool low_reached = false; // Flag: Low threshold (param_2) reached

  // Check if the input array size is valid
  if (array_size < 1) {
    *start_index = 0;
    *end_index = -1;
    return;
  }

  // Iterate through the double array located at param_3
  for (long i = 0; i < array_size; i++) {
    double current_value = *(double *)(data_array + i * 8);
    
    if (!high_reached) {
      // Case: High threshold not yet encountered
      if (current_value >= high_threshold) {
        *start_index = (int)i; // Store index of first occurrence of high threshold
        high_reached = true;
      } else if (current_value >= low_threshold) {
        // Store index of first occurrence of low threshold
        if (!low_reached) {
          low_reached = true;
          *end_index = (int)i - 1;
        }
      }
    } else {
      // Case: High threshold was already encountered; check for subsequent low threshold
      if (current_value >= low_threshold) {
        *start_index = 0;
        *end_index = -1;
        low_reached = true;
        high_reached = true;
      }
    }
  }

  // Finalize output indices based on flags
  if (high_reached) {
    if (!low_reached) {
      *end_index = array_size - 1; // Set end index to last element if low threshold never hit
    }
  } else {
    // Reset outputs if high threshold was never reached
    *start_index = 0;
    *end_index = -1;
  }
}
