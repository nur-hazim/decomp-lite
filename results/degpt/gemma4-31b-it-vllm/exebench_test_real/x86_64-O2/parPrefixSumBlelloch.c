undefined4 process_array_values(long base_ptr, int size, int offset)
{
  int index;

  // Check if the size/limit is at least 2
  if (size >= 2) {
    index = 1;
    // Forward pass: iteratively double the index and update values based on divisibility
    while (index * 2 < size) {
      int next_index = index * 2;
      if (offset % next_index == 0) {
        // Calculate pointer offset and accumulate value from a previous index
        int *target_ptr = (int *)(base_ptr - 4 + (long)(offset + next_index) * 4);
        *target_ptr += *(int *)(base_ptr - 4 + (long)(index + offset) * 4);
      }
      index = next_index;
    }

    int current_shift = index;
    if (current_shift > 0) {
      // Backward pass: shift right (divide by 2) and perform swap/accumulation
      while (current_shift != 0) {
        if (offset % (current_shift * 2) == 0) {
          // Calculate pointers for the current shift and the doubled shift
          int *ptr_shift = (int *)(base_ptr - 4 + (long)(offset + current_shift) * 4);
          int *ptr_double_shift = (int *)(base_ptr - 4 + (long)(current_shift * 2 + offset) * 4);
          
          // Perform a value swap and additive update
          int temp_val = *ptr_shift;
          *ptr_shift = *ptr_double_shift;
          *ptr_double_shift = *ptr_double_shift + temp_val;
        }
        current_shift >>= 1; // Divide shift_val by 2
      }
    }
  }

  // Boundary condition: reset value at the end of the array if param_3 is 0
  if (offset == 0 && size < 2 || (size >= 2 && offset == 0)) {
    *(undefined4 *)(base_ptr - 4 + (long)size * 4) = 0;
  }

  // Return the value at the calculated offset for param_3
  return *(undefined4 *)(base_ptr + (long)offset * 4);
}
