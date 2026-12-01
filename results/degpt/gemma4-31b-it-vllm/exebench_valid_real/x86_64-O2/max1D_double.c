void find_max_value(long data_array, int array_size, double *result_out)
{
  // Initialize max_val with a global default value
  double max_val = DEFAULT_MAX;
  // Initialize output parameters: index and current maximum value
  *result_out = INITIAL_INDEX;
  result_out[1] = max_val;

  // Iterate through the array of doubles
  for (long i = 0; i < array_size; i++) {
    // Access the double value at the current offset
    double current_val = *(double *)(data_array + i * 8);
    
    // Update max_val and store the index if a new maximum is found
    if (max_val < current_val) {
      *result_out = (double)(int)i; // Store index of max value
      result_out[1] = current_val;  // Store the max value itself
      max_val = current_val;     // Update tracking variable
    }
  }
}
