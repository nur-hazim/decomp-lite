void find_max_value(long data_ptr, int data_len, double *result_out)
{
  // Initialize max_val with a global default value
  double max_val = GLOBAL_MAX_DEFAULT;

  // Set default index and value in the output array
  *result_out = DEFAULT_INDEX;
  result_out[1] = max_val;

  // Process the array if the length is positive
  if (data_len > 0) {
    for (long i = 0; i < data_len; i++) {
      // Access double value from the memory address provided in param_1
      double current_val = *(double *)(data_ptr + i * 8);
      
      // Update max value and store the corresponding index
      if (current_val > max_val) {
        *result_out = (double)(int)i; // Store index of max value
        result_out[1] = current_val;  // Store the max value itself
        max_val = current_val;     // Update tracking variable
      }
    }
  }
}
