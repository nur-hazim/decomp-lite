void remove_duplicate_values(long data_array, int *array_size, int *unique_count)
{
  int i;
  int k;
  int j;
  int matched_count;
  double diff;
  int matched_indices[1024]; // Array to track indices already processed/matched

  i = -1; // Outer loop index
  matched_count = -1; // Count of matched indices in auStack_58
  
  // Iterate through the dataset up to the size specified by *param_2
  while (i < *array_size - 1) {
    i = i + 1;
    
    // Skip current index if it has already been marked as a duplicate/match
    for (k = 0; k < matched_count; k = k + 1) {
      if (i == matched_indices[k]) {
        i = i + 1;
      }
    }
    
    j = i + 1; // Inner loop index for comparison
    while (j < *array_size) {
      // Skip inner index if it has already been marked as a duplicate/match
      for (k = 0; k < matched_count; k = k + 1) {
        if (j == matched_indices[k]) {
          j = j + 1;
        }
      }
      
      if (j < *array_size) {
        // Calculate absolute difference between two double values in the array
        diff = *(double *)(data_array + (long)i * 8) - *(double *)(data_array + (long)j * 8);
        if (diff < 0.0) {
          diff = (double)((ulong)diff ^ DAT_00102000); // Absolute value conversion
        }
        
        // If values are identical, mark the inner index as a duplicate and decrement counter
        if (diff == 0.0) {
          matched_count = matched_count + 1;
          matched_indices[matched_count] = j;
          *unique_count = *unique_count - 1;
        }
      }
      j = j + 1;
    }
  }
}
