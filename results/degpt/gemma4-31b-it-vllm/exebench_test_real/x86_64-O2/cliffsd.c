void calculate_average_normalized_count(double *data_array, int *data_size, double *threshold_array, int *threshold_size, double *result)
{
  int num_thresholds = *threshold_size; // Number of elements in param_3 array
  int num_elements = *data_size; // Number of elements in param_1 array
  double total_normalized_sum = 0.0;   // Accumulator for average counts

  // Handle empty or invalid input array param_3
  if (num_thresholds < 1) {
    *result = 0.0 / (double)num_elements;
    return;
  }

  double *threshold_end = threshold_array + num_thresholds; // Pointer to end of param_3 array
  do {
    double current_count = 0.0;
    if (num_elements > 0) {
      int comparison_score = 0; // Counter for elements greater than current threshold
      double *data_ptr = data_array;
      
      // Compare all elements of param_1 against current element of param_3
      while (data_ptr < data_array + num_elements) {
        if (*data_ptr < *threshold_array) {
          data_ptr++;
          comparison_score--; // Decrement if smaller
        } else {
          comparison_score++; // Increment if larger or equal
          data_ptr++;
        }
      }
      current_count = (double)comparison_score;
    }
    
    // Add normalized count to the running total
    total_normalized_sum += current_count / (double)num_thresholds;
    threshold_array++;
    
    // Check if all elements in param_3 have been processed
    if (threshold_array == threshold_end) {
      // Calculate final average and store in param_5
      *result = total_normalized_sum / (double)num_elements;
      return;
    }
  } while (true);
}
