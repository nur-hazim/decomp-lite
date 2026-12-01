int process_sequence(int *data_array, int threshold, int accumulator, int *index_ptr)
{
  int current_pos;
  int current_val;

  // Validate input pointer and parameter range
  if (data_array == (int *)0 || threshold == -1) {
    return -1;
  }

  // Initialize index from param_4 if provided, otherwise start at 0
  current_pos = (index_ptr == (int *)0) ? 0 : *index_ptr;

  // Handle initial negative value adjustment
  if (data_array[current_pos] < 0) {
    accumulator -= data_array[current_pos];
    current_pos++;
  }

  while (1) {
    // Process non-negative values
    while (data_array[current_pos] >= 0) {
      // Check if current value is within the allowed limit
      if (data_array[current_pos] <= threshold) {
        while (1) {
          int saved_pos = current_pos;
          current_pos++;
          accumulator++;
          current_val = data_array[current_pos];
          
          // Adjust for negative values encountered during traversal
          if (current_val < 0) {
            accumulator -= current_val;
            current_pos++;
            current_val = data_array[current_pos];
          }
          
          // Break if the value exceeds the limit
          if (current_val > threshold) {
            current_pos = saved_pos;
            break;
          }
        }
        // Update the output index pointer and return the accumulated result
        if (index_ptr != (int *)0) {
          *index_ptr = current_pos;
        }
        return accumulator;
      }
      // Backtrack if value is too large
      accumulator--;
      current_pos--;
    }
    // Handle negative values by adjusting result and moving backward
    accumulator += data_array[current_pos];
    current_pos--;
  }
}
