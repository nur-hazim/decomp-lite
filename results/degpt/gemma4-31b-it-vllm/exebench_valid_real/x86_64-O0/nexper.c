void manage_array_permutation(int array_size, long array_ptr, int *is_initialized, int *state_flag)
{
  int i;
  int j;

  // Initialize array if param_3 is 0
  if (*param_3 == 0) {
    for (i = 1; i <= param_1; i++) {
      // Fill array with sequential values 1 to param_1
      *(int *)(param_2 + (long)i * 4) = i;
    }
    *param_3 = 1; // Mark as initialized
    *param_4 = 1; // Set state flag
  }
  // Handle state where param_4 is 1: Swap elements and check for sorted order
  else if (*param_4 == 1) {
    // Swap elements at index 1 and 2
    int temp = *(int *)(param_2 + 4);
    *(int *)(param_2 + 4) = *(int *)(param_2 + 8);
    *(int *)(param_2 + 8) = temp;
    *param_4 = 0; // Reset state flag

    // Check if the array has returned to a specific sequence/permutation
    if ((*(int *)(param_2 + (long)param_1 * 4) == 1) && (*(int *)(param_2 + 4) == param_1 % 2 + 2)) {
      if (param_1 >= 4) {
        // Verify if the rest of the array is sequentially ordered
        for (i = 1; i < param_1 - 2; i++) {
          if (*(int *)(param_2 + (long)(i + 1) * 4) != *(int *)(param_2 + (long)i * 4) + 1) {
            return;
          }
        }
      }
      *param_3 = 0; // Reset initialization flag
    }
  }
  // Handle complex permutation/inversion logic
  else {
    int total_inv = 0;
    for (i = 2; i <= param_1; i++) {
      int val = *(int *)(param_2 + (long)i * 4);
      int inv_count = 0;
      
      // Count inversions for the current element
      for (j = 1; j < i; j++) {
        if (val < *(int *)(param_2 + (long)j * 4)) {
          inv_count++;
        }
      }
      total_inv += inv_count;

      // If inversion count doesn't match expected parity/pattern
      if (inv_count != (total_inv % 2) * (i - 1)) {
        int best_val = (param_1 + 1) * ((total_inv + 1) % 2);
        int best_idx = 0;
        
        // Find the best candidate element to swap with
        for (j = 1; j < i; j++) {
          int current_val = *(int *)(param_2 + (long)j * 4);
          // Check if current_val is between val and best_val
          if (((current_val - val > 0) && (current_val - best_val < 0)) || 
              ((current_val - val < 0) && (current_val - best_val > 0))) {
            best_val = current_val;
            best_idx = j;
          }
        }
        // Perform the swap to adjust inversions
        *(int *)(param_2 + (long)best_idx * 4) = val;
        *(int *)(param_2 + (long)i * 4) = best_val;
        *param_4 = 1; // Update state flag
        return;
      }
    }
    *param_3 = 0; // Reset initialization flag if loop completes
  }
}
