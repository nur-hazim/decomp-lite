void count_elements_in_range(long data_array, int max_index, int current_index, int lower_bound, int upper_bound, int *results)
{
  int count = 0;
  // Load initial value from the array at the given index
  int current_value = *(int *)(data_array + (long)current_index * 4);

  // Process elements while the current value is less than the upper bound (param_5)
  if (current_value < upper_bound) {
    do {
      if (current_value < lower_bound) {
        // Increment index if value is below the lower threshold
        current_index++;
      } else {
        // Increment counter if value is between the two thresholds
        count++;
      }
      
      // Stop if the index reaches the maximum limit
      if (max_index <= current_index) break;
      
      // Load the next element from the array
      current_value = *(int *)(data_array + (long)(current_index + 1) * 4);
    } while (current_value < upper_bound);
  }

  // Store the count of elements found in the range
  *results = count;
  // Store the final index reached
  results[1] = current_index;
}
