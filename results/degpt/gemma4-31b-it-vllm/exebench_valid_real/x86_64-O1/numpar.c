void remove_duplicates(long data_array, int *array_length, int *unique_count)
{
  int outer_idx;
  int dup_count;
  int inner_idx;
  int *dup_ptr;
  int duplicate_indices[256]; // Array to track indices of duplicate elements

  outer_idx = *array_length; // Load the number of elements (length)
  if (outer_idx > 0) {
    dup_count = -1; // Initialize duplicate counter
    outer_idx = -1; // Initialize outer loop index
    do {
      outer_idx = outer_idx + 1; // Increment current element index
      
      // Skip current index if it has already been marked as a duplicate
      if (dup_count > 0) {
        dup_ptr = duplicate_indices;
        do {
          outer_idx = outer_idx + (*dup_ptr == outer_idx);
          dup_ptr = dup_ptr + 1;
        } while (dup_ptr != duplicate_indices + dup_count);
      }

      inner_idx = outer_idx + 1; // Initialize inner loop index to check subsequent elements
      if (inner_idx < *array_length) {
        do {
          // Skip inner index if it has already been marked as a duplicate
          if (dup_count > 0) {
            dup_ptr = duplicate_indices;
            do {
              inner_idx = inner_idx + (*dup_ptr == inner_idx);
              dup_ptr = dup_ptr + 1;
            } while (dup_ptr != duplicate_indices + dup_count);
          }

          // Compare double-precision values at the current indices
          if (*(double *)(data_array + (long)outer_idx * 8) == *(double *)(data_array + (long)inner_idx * 8)) {
            dup_count = dup_count + 1;         // Increment duplicate count
            duplicate_indices[dup_count] = inner_idx; // Store index of the duplicate
            *unique_count = *unique_count - 1;   // Decrement the unique element count/result
          }
          inner_idx = inner_idx + 1;
        } while (inner_idx < *array_length);
      }
    } while (outer_idx < *array_length - 1);
  }
}
