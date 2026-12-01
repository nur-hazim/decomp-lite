void count_unique_elements(long data_array, int *unique_count)
{
  int current_idx, compare_idx;

  // Initialize the unique count to 0
  *unique_count = 0;

  // Iterate through the first 5 elements of the structure array
  for (current_idx = 0; current_idx < 5; current_idx++) {
    // Compare current element with all previous elements to check for duplicates
    for (compare_idx = 0; compare_idx < current_idx; compare_idx++) {
      // Access the integer value at offset 4 within each 8-byte structure
      if (*(int *)(data_array + (long)current_idx * 8 + 4) == *(int *)(data_array + (long)compare_idx * 8 + 4)) {
        break; // Duplicate found, exit inner loop
      }
    }
    // If the inner loop completed without breaking, the element is unique
    if (compare_idx == current_idx) {
      (*unique_count)++;
    }
  }
}
