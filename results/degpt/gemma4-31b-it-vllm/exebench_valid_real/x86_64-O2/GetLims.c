void find_threshold_indices(double high_threshold, double low_threshold, long data_array, int array_size, int *start_index, int *end_index)
{
  bool high_threshold_reached = false; // Flag: High threshold (param_1) reached
  bool low_threshold_reached = false; // Flag: Low threshold (param_2) reached

  // Check if the input array size is valid
  if (array_size < 1) {
    *start_index = 0;
    *end_index = -1;
    return;
  }

  // Iterate through the double array pointed to by param_3
  for (long i = 0; i < array_size; i++) {
    double current_value = *(double *)(data_array + i * 8);
    
    if (!high_threshold_reached) {
      // Case: High threshold not yet encountered
      if (current_value >= high_threshold) {
        *start_index = (int)i; // Store index of first element meeting high threshold
        high_threshold_reached = true;
      } else if (current_value >= low_threshold) {
        // Store index of first element meeting low threshold
        if (!low_threshold_reached) {
          low_threshold_reached = true;
          *end_index = (int)i - 1;
        }
      }
    } else {
      // Case: High threshold was already encountered; check for subsequent low threshold breach
      if (current_value >= low_threshold) {
        *start_index = 0;
        *end_index = -1;
        low_threshold_reached = true;
        high_threshold_reached = true;
      }
    }
  }

  // Finalize output indices based on flags
  if (high_threshold_reached) {
    if (!low_threshold_reached) {
      *end_index = array_size - 1; // Set end index to last element if low threshold never hit
    }
  } else {
    // Reset outputs if high threshold was never reached
    *start_index = 0;
    *end_index = -1;
  }
}
