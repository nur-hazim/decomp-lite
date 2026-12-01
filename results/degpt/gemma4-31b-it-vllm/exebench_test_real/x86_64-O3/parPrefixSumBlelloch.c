undefined4 process_array_elements(long base_ptr, int size, int offset)
{
  int index;

  // Check if the size/limit is at least 2
  if (size >= 2) {
    index = 1;
    // Iteratively double the index to process powers of 2
    while (index * 2 < size) {
      int next_index = index * 2;
      // Check if the current offset is divisible by the power of 2
      if (offset % next_index == 0) {
        // Calculate pointer address and accumulate value from a previous index
        int *target_ptr = (int *)(base_ptr - 4 + (long)(offset + next_index) * 4);
        *target_ptr += *(int *)(base_ptr - 4 + (long)(index + offset) * 4);
      }
      index = next_index;
    }

    int current_shift = index;
    if (current_shift > 0) {
      // Process indices in reverse order by shifting right (dividing by 2)
      while (current_shift != 0) {
        if (offset % (current_shift * 2) == 0) {
          // Perform a swap and additive update on the array elements
          int *ptr_low = (int *)(base_ptr - 4 + (long)(offset + current_shift) * 4);
          int *ptr_high = (int *)(base_ptr - 4 + (long)(current_shift * 2 + offset) * 4);
          int temp_val = *ptr_low;
          *ptr_low = *ptr_high;
          *ptr_high = *ptr_high + temp_val;
        }
        current_shift >>= 1;
      }
    }
  }

  // Handle boundary conditions for the zero-index case
  if (offset == 0 && size < 2 || (size >= 2 && offset == 0)) {
    *(undefined4 *)(base_ptr - 4 + (long)size * 4) = 0;
  }

  // Return the value at the specified offset
  return *(undefined4 *)(base_ptr + (long)offset * 4);
}
