void process_array_state(int array_size, long array_base, int *is_initialized, int *state_flag)
{
  int *current_element;
  int index;

  // Initialize the array if param_3 is 0
  if (*is_initialized == 0) {
    for (index = 1; index <= array_size; ++index) {
      *(int *)(array_base + index * 4) = index; // Fill array with values 1 to param_1
    }
    *is_initialized = 1; // Mark as initialized
    *state_flag = 1; // Set state flag
  }
  // Handle state where param_4 is 1: Swap elements and validate sequence
  else if (*state_flag == 1) {
    int swap_temp = *(int *)(array_base + 4);
    *(int *)(array_base + 4) = *(int *)(array_base + 8); // Swap index 1 and 2
    *(int *)(array_base + 8) = swap_temp;
    *state_flag = 0; // Reset state flag

    // Check if the array has returned to a specific sorted/valid state
    if ((*(int *)(array_base + (long)array_size * 4) == 1) && (*(int *)(array_base + 4) == array_size % 2 + 2)) {
      if (array_size >= 4) {
        current_element = (int *)(array_base + 4);
        do {
          if (current_element[1] != *current_element + 1) return; // Validate sequential order
          current_element++;
        } while (current_element != (int *)(array_base + 8 + (long)(array_size - 4) * 4));
      }
      *is_initialized = 0; // Reset initialization flag
    }
  }
  // Complex permutation or sorting logic
  else {
    current_element = (int *)(array_base + 8);
    int total_inversions = 0;
    int current_idx = 1;
    if (1 < array_size) {
      do {
        int best_candidate_val = *current_element;
        int local_inversions = 0;
        int *compare_ptr = (int *)(array_base + 4);
        
        // Count elements smaller than current element (inversion count)
        do {
          local_inversions += (best_candidate_val < *compare_ptr);
          compare_ptr++;
        } while (compare_ptr != current_element);
        
        total_inversions += local_inversions;
        
        // Check for parity mismatch to trigger a swap/reorder
        if ((total_inversions % 2) != local_inversions) {
          int target_value = local_inversions == 0 ? 0 : ((total_inversions + 1) % 2) * (array_size + 1);
          int target_index = 0;
          int best_candidate_val = target_value;
          
          // Find the best candidate for swapping based on value range
          for (index = 1; index <= current_idx; ++index) {
            int element_val = *(int *)(array_base + index * 4);
            if ((element_val - best_candidate_val ^ element_val - best_candidate_val) < 0) {
              target_index = index;
              best_candidate_val = element_val;
            }
          }
          
          // Perform the swap and update state
          *(int *)(array_base + (long)target_index * 4) = best_candidate_val;
          *current_element = best_candidate_val;
          *state_flag = 1;
          return;
        }
        current_element++;
        current_idx++;
      } while (current_idx <= array_size);
    }
    *is_initialized = 0; // Reset initialization flag if loop completes
  }
}
