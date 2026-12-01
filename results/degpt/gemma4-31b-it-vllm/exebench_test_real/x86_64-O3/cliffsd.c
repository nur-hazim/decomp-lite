void calculate_average_rank(double *reference_array, int *reference_size, double *target_array, int *target_size, double *result_avg)
{
  int target_count = *target_size; // Number of elements in param_3 array
  int ref_count = *reference_size; // Number of elements in param_1 array
  double total_normalized_rank = 0.0;   // Accumulator for average counts

  // Handle case where param_3 array is empty
  if (target_count < 1) {
    *result_avg = 0.0 / (double)ref_count;
    return;
  }

  double *target_end = target_array + target_count; // Pointer to end of param_3 array
  do {
    double current_rank = 0.0;
    if (ref_count > 0) {
      int rank_accumulator = 0; // Counter for comparison results
      double *ref_ptr = reference_array;
      
      // Compare current element of param_3 against all elements of param_1
      while (ref_ptr < reference_array + ref_count) {
        if (*ref_ptr < *target_array) {
          ref_ptr++;
          rank_accumulator--; // Decrement if param_1 element is smaller
        } else {
          rank_accumulator++; // Increment if param_1 element is greater or equal
          ref_ptr++;
        }
      }
      current_rank = (double)rank_accumulator;
    }
    
    // Add normalized count to the total accumulator
    total_normalized_rank += current_rank / (double)target_count;
    target_array++;
    
    // Check if all elements in param_3 have been processed
    if (target_array == target_end) {
      // Calculate final average and store in param_5
      *result_avg = total_normalized_rank / (double)ref_count;
      return;
    }
  } while (true);
}
