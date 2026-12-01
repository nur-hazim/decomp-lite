void count_unique_elements(long data_array, uint *array_size, int *unique_count)
{
  uint num_elements = *array_size; // Number of elements in the input array
  int current_idx = 0;        // Current index pointer
  int duplicate_count = -1;       // Counter/index for tracked duplicates in stack_buf
  
  // Dynamically allocate buffer on stack to store indices of duplicate elements
  int *duplicate_indices = (int *)alloca((num_elements * 4 + 0xf));

  if (num_elements > 0) {
    do {
      // Skip indices that have already been identified as duplicates
      if (duplicate_count > 0) {
        for (int i = 0; i < duplicate_count; i++) {
          current_idx += (duplicate_indices[i] == current_idx);
        }
      }
      
      int next_idx = current_idx + 1;
      if (next_idx < (int)num_elements) {
        // Get the value of the current element (treating param_1 as a double array)
        double current_val = *(double *)(data_array + (long)current_idx * 8);
        int search_idx = next_idx;
        
        do {
          // Skip indices already marked as duplicates during the inner search
          if (duplicate_count > 0) {
            for (int i = 0; i < duplicate_count; i++) {
              search_idx += (duplicate_indices[i] == search_idx);
            }
          }
          
          // If a duplicate value is found, record its index and decrement the unique count
          if (current_val == *(double *)(data_array + (long)search_idx * 8)) {
            duplicate_count++;
            (*unique_count)--; // Decrement total unique element count
            duplicate_indices[duplicate_count] = search_idx;
          }
          search_idx++;
        } while (search_idx < (int)num_elements);
      }
      
      current_idx = next_idx;
    } while (current_idx < (int)num_elements - 1);
  }
}
