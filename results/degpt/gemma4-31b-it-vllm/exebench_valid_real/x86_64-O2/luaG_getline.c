int find_threshold_index(int *data_array, int threshold, int accumulator, int *out_index)
{
  int current_pos;
  int result_count;

  // Validate input parameters: ensure array is not null and param_2 is non-negative
  if (data_array == (int *)0 || threshold == -1) {
    return -1;
  }

  // Initialize index from param_4 if provided, otherwise start at 0
  current_pos = (out_index == (int *)0) ? 0 : *out_index;

  // Handle initial negative value at the current index by adjusting param_3
  if (data_array[current_pos] < 0) {
    accumulator -= data_array[current_pos];
    current_pos++;
  }

  while (1) {
    // Process non-negative elements
    while (data_array[current_pos] >= 0) {
      // Check if current element is within the threshold of param_2
      if (data_array[current_pos] <= threshold) {
        result_count = accumulator;
        int current_idx = current_pos;
        int next_idx = current_pos + 1;

        // Count subsequent elements that stay within the threshold
        while (data_array[next_idx] <= threshold) {
          accumulator++;
          // Adjust for negative values encountered during counting
          if (data_array[next_idx] < 0) {
            accumulator -= data_array[next_idx];
            next_idx++;
          }
          next_idx++;
        }

        // Update the output index pointer if provided
        if (out_index != (int *)0) {
          *out_index = current_idx;
        }
        return result_count;
      }
      // Decrement count and move index backward if threshold is exceeded
      accumulator--;
      current_pos--;
    }
    // Handle negative elements by adding value to param_3 and moving backward
    accumulator += data_array[current_pos];
    current_pos--;
  }
}
