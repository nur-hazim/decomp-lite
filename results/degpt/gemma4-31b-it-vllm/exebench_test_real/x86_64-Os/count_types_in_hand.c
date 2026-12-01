void count_unique_elements(long data_buffer, int *unique_count)
{
  int current_idx;
  int prev_idx;

  // Initialize the unique count to 0
  *unique_count = 0;

  // Iterate through 5 elements of a structure/array
  for (current_idx = 0; current_idx < 5; current_idx++) {
    // Compare current element with all previous elements to check for duplicates
    for (prev_idx = 0; prev_idx < current_idx; prev_idx++) {
      // Access integer values at offset 4 within each 8-byte record
      if (*(int *)(data_buffer + 4 + current_idx * 8) == *(int *)(data_buffer + 4 + prev_idx * 8)) {
        // Duplicate found, skip to the next element
        goto next_i;
      }
    }
    // Increment count if the element is unique among those processed so far
    (*unique_count)++;
  next_i:;
  }
}
