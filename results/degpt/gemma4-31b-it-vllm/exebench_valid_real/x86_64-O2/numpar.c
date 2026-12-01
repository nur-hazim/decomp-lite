void remove_duplicates(long input_array, uint *array_size, int *unique_count)
{
  uint num_elements = *array_size; // Number of elements in the input array
  int current_idx = 0;        // Current index pointer
  int duplicate_count = -1;       // Counter for duplicate elements found
  
  // Dynamically allocate buffer on stack based on input size
  int *duplicate_indices = (int *)alloca((num_elements * 4 + 0xf));

  if (num_elements > 0) {
    do {
      // Skip indices that have already been marked as duplicates
      if (duplicate_count > 0) {
        for (int i = 0; i < duplicate_count; i++) {
          current_idx += (duplicate_indices[i] == current_idx);
        }
      }
      
      int next_idx = current_idx + 1;
      if (next_idx < (int)num_elements) {
        // Get the value of the current element (treated as double)
        double current_val = *(double *)(input_array + (long)current_idx * 8);
        int scan_idx = next_idx;
        
        do {
          // Skip indices already marked as duplicates during inner scan
          if (duplicate_count > 0) {
            for (int i = 0; i < duplicate_count; i++) {
              scan_idx += (duplicate_indices[i] == scan_idx);
            }
          }
          
          // Compare current element with subsequent elements to find duplicates
          if (current_val == *(double *)(input_array + (long)scan_idx * 8)) {
            duplicate_count++;           // Increment duplicate count
            (*unique_count)--;       // Decrement the total unique count result
            duplicate_indices[duplicate_count] = scan_idx; // Store index of the duplicate
          }
          scan_idx++;
        } while (scan_idx < (int)num_elements);
      }
      
      current_idx = next_idx; // Move to the next element
    } while (current_idx < (int)num_elements - 1);
  }
}
