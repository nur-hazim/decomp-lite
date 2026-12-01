void find_max_value(long data_array, int array_size, double *result_out)
{
  // Initialize tracking variables with default global values
  *result_out = INITIAL_INDEX;      // Stores the index of the maximum value
  result_out[1] = INITIAL_MAX;    // Stores the maximum value found

  // Iterate through the array of doubles
  for (int i = 0; i < array_size; ++i) {
    // Access the double value at the current offset
    double current_value = *(double *)(data_array + i * 8);
    
    // Check if current value is greater than the current maximum
    if (result_out[1] <= current_value && current_value != result_out[1]) {
      result_out[1] = current_value;        // Update maximum value
      *result_out = (double)(int)i; // Update index of maximum value
    }
  }
}
