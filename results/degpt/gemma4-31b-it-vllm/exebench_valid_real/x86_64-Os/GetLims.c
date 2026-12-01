void find_range_indices(double lower_bound, double upper_bound, long data_ptr, int array_length, int *start_index, int *end_index)
{
  // Check if the array length is non-zero
  if (array_length != 0) {
    bool found_start = false; // Flag: found start index
    bool found_end = false; // Flag: found end index
    
    for (int index = 0; index < array_length; index++) {
      // Access double value from the memory address provided by param_3
      double current_value = *(double *)(data_ptr + (long)index * 8);
      
      if (!found_start) {
        // Search for the first element within the range [param_1, param_2)
        if (current_value >= lower_bound && current_value < upper_bound) {
          *start_index = index; // Set start index
          found_start = true;
        } 
        // Search for the first element that exceeds the upper bound
        else if (!found_end && current_value >= upper_bound) {
          *end_index = index - 1; // Set end index to previous element
          found_end = true;
        }
      } else {
        // Reset indices if logic flow enters this block
        *start_index = 0;
        *end_index = -1;
        found_end = true;
        found_start = true;
        break;
      }
    }
    
    // If a valid start index was found
    if (found_start) {
      // If no upper bound was encountered, set end index to the last element
      if (!found_end) {
        *end_index = array_length - 1;
      }
      return;
    }
  }
  
  // Default values if no range was found or array was empty
  *start_index = 0;
  *end_index = -1;
}
