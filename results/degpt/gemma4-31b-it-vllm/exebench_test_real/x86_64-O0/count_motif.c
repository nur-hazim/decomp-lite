void count_elements_in_range(long data_array, int max_index, int start_index, int threshold, int upper_bound, int *out_counts)
{
  int count_above_threshold = 0;              // Counter for elements between param_4 and param_5
  int count_below_threshold = start_index;       // Counter for elements below param_4
  int current_index = start_index;       // Current index pointer
  // Load initial value from the array at the starting index
  int current_value = *(int *)(data_array + (long)start_index * 4);

  // Iterate while the current value is less than the upper bound (param_5)
  while (current_value < upper_bound) {
    if (current_value < threshold) {
      count_below_threshold++;               // Increment count for values below the threshold
    } else {
      count_above_threshold++;                // Increment count for values between threshold and upper bound
    }
    
    // Check if the index has exceeded the maximum allowed limit (param_2)
    if (++current_index > max_index) {
      break;
    }
    // Load the next value from the array
    current_value = *(int *)(data_array + (long)current_index * 4);
  }

  // Store the results back into the output pointer
  *out_counts = count_above_threshold;           // Result 1: Count of values in range [param_4, param_5)
  out_counts[1] = count_below_threshold;        // Result 2: Count of values in range [min, param_4)
}
