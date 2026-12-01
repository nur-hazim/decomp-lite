void count_elements_in_range(long data_array, int array_size, int start_index, int lower_bound, int upper_bound, int *out_counts)
{
  int range_count = 0; // Counter for elements between param_4 and param_5
  ulong below_lower_count = (ulong)start_index; // Current index tracker
  long current_index = (long)(start_index + 1); // Next index to evaluate
  
  // Fetch initial value from the array at the starting index
  int current_value = *(int *)(data_array + below_lower_count * 4);

  // Iterate while the current value is less than the upper threshold (param_5)
  while (current_value < upper_bound) {
    if (current_value < lower_bound) {
      // Increment index count if value is below the lower threshold
      below_lower_count++;
    } else {
      // Increment count of values falling within the range [param_4, param_5)
      range_count++;
    }
    
    // Check if we have reached the end of the array (param_2)
    if (current_index <= array_size) {
      // Load the next integer from the array
      current_value = *(int *)(data_array + current_index * 4);
    } else {
      // Force exit loop by setting value above param_5
      current_value = upper_bound + 1;
    }
    current_index++;
  }
  
  // Store the count of range-matching elements in the first output slot
  *out_counts = range_count;
  // Store the final index count in the second output slot
  out_counts[1] = (int)below_lower_count;
}
