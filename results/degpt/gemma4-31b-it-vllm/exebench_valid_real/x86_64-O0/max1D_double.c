void find_max_value(long data_array, int array_size, double *result_out)
{
  // Initialize result: index 0 as current index, index 1 as current max value
  *result_out = INITIAL_INDEX;
  result_out[1] = INITIAL_MAX;

  // Iterate through the array of doubles
  for (int i = 0; i < array_size; i++) {
    // Access the double value at the current offset
    double current_value = *(double *)(data_array + (long)i * 8);

    // If current value is greater than the stored maximum
    if (result_out[1] < current_value) {
      // Update maximum value
      result_out[1] = current_value;
      // Store the index of the maximum value
      *result_out = (double)i;
    }
  }
}
