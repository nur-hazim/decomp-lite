void remove_duplicate_elements(long data_array, int *element_count, int *unique_count)
{
  int current_idx = -1; // Outer loop index / current element tracker
  int matched_count = -1; // Count of elements added to stack_buf
  int next_idx, compare_idx;
  long buf_idx;
  double diff;
  int matched_indices[1024]; // Buffer to store indices of processed/matched elements

  // Iterate through the elements up to the limit specified by param_2
  while (current_idx < *element_count - 1) {
    current_idx++;
    
    // Check current index against elements already stored in stack_buf
    for (buf_idx = 0; (int)buf_idx < matched_count; buf_idx++) {
      if (matched_indices[buf_idx] != current_idx) {
        next_idx = current_idx;
      }
      current_idx = next_idx;
    }
    
    next_idx = current_idx + 1;
    // Compare the current element with subsequent elements in the list
    while (next_idx < *element_count) {
      compare_idx = next_idx;
      
      // Inner validation loop against stack_buf
      for (buf_idx = 0; next_idx = compare_idx + 1, (int)buf_idx < matched_count; buf_idx++) {
        if (matched_indices[buf_idx] != compare_idx) {
          next_idx = compare_idx;
        }
        compare_idx = next_idx;
      }
      
      // Calculate difference between two double-precision values from the param_1 array
      diff = *(double *)(data_array + (long)current_idx * 8) - *(double *)(data_array + (long)compare_idx * 8);
      
      // If values are identical, mark the index as processed and decrement the counter in param_3
      if (diff == 0.0) {
        matched_count++;
        (*unique_count)--;
        matched_indices[matched_count] = compare_idx;
      }
      next_idx = compare_idx + 1;
    }
  }
}
