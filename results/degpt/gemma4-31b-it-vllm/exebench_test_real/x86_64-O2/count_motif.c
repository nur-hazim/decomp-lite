void count_elements_in_range(long array_ptr, int array_size, int start_index, int lower_bound, int upper_bound, int *result_out)
{
  int current_value;
  int match_count = 0; // Counter for elements meeting the condition
  int current_index = start_index; // Starting index for search

  // Load initial value from the array at the starting index
  current_value = *(int *)(array_ptr + (long)current_index * 4);
  
  // If the initial value is already greater than or equal to the upper bound, exit immediately
  if (upper_bound <= current_value) {
    *result_out = 0;
    result_out[1] = current_index;
    return;
  }

  while (1) {
    // Check if current value is greater than or equal to the lower bound
    if (lower_bound <= current_value) {
      match_count++;
    } else {
      // Increment index to move to the next element
      current_index++;
      
      // Check if the index has exceeded the array boundary
      if (array_size < current_index + 1) {
        *result_out = match_count;
        result_out[1] = current_index;
        return;
      }
      
      // Load the next value from the array
      current_value = *(int *)(array_ptr + (long)current_index * 4);
      
      // If the value reaches or exceeds the upper bound, stop searching
      if (upper_bound <= current_value) {
        *result_out = match_count;
        result_out[1] = current_index;
        return;
      }
      
      // If the value is below the lower bound, skip to the next iteration
      if (current_value < lower_bound) {
        continue;
      }
      
      // Value is within the range [param_4, param_5), increment count
      match_count++;
    }
  }
}
