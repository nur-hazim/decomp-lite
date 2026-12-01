void find_max_value(long data_array, int array_size, double *result_out)
{
  // Initialize min/max tracking variables with default global values
  *result_out = INITIAL_MIN_INDEX;      // Store initial index or minimum value
  result_out[1] = INITIAL_MIN_VALUE;    // Store initial maximum value

  // Iterate through the array of doubles
  for (long i = 0; (int)i < array_size; i++) {
    // Access double value at current offset (8 bytes per double)
    double current_value = *(double *)(data_array + i * 8);

    // Check if current value is greater than the current maximum
    if (current_value > result_out[1]) {
      result_out[1] = current_value;       // Update maximum value
      *result_out = (double)(int)i; // Update index of the maximum value
    }
  }
}
