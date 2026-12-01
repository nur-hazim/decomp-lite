void manage_array_state(int array_size, long array_ptr, int *is_initialized, int *state_flag)
{
  int index;
  int swap_temp;

  // Initialize the array if param_3 is 0
  if (*is_initialized == 0) {
    for (index = 1; index <= array_size; index++) {
      *(int *)(array_ptr + index * 4) = index; // Fill array with values 1 to param_1
    }
    *is_initialized = 1; // Mark as initialized
    *state_flag = 1; // Set state flag
    return;
  }

  if (*state_flag == 1) {
    // Swap elements at index 1 and 2 (offsets 4 and 8)
    swap_temp = *(int *)(array_ptr + 8);
    *(int *)(array_ptr + 8) = *(int *)(array_ptr + 4);
    *(int *)(array_ptr + 4) = swap_temp;
    *state_flag = 0; // Update state flag

    // Check if the array has returned to a specific sequential state
    if (*(int *)(array_ptr + (long)array_size * 4) == 1 && *(int *)(array_ptr + 4) == array_size % 2 + 2) {
      if (array_size > 3) {
        for (index = 1; index < array_size - 1; index++) {
          // Verify sequential order of elements
          if (*(int *)(array_ptr + 4 + index * 4) != *(int *)(array_ptr + index * 4) + 1) {
            return;
          }
        }
      }
      *is_initialized = 0; // Reset initialization flag
    }
  } else {
    int inversion_count = 0;
    int current_range = 1;
    int current_val;
    int local_inversions;
    int *current_element_ptr = (int *)(array_ptr + 8);

    // Loop to calculate inversions or relative ordering
    do {
      local_inversions = 0;
      current_val = *current_element_ptr;
      for (index = 1; index <= current_range; index++) {
        if (current_val < *(int *)(array_ptr + index * 4)) {
          local_inversions++;
        }
      }
      inversion_count += local_inversions;
      if (array_size < current_range + 1) {
        *is_initialized = 0;
        return;
      }
      current_element_ptr++;
      current_range++;
    } while ((inversion_count % 2) * current_range == local_inversions);

    // Find the maximum value in the current range
    int max_index;
    int max_val = ((inversion_count + 1) % 2) * (array_size + 1);
    for (index = 1; index <= current_range; index++) {
      int val = *(int *)(array_ptr + index * 4);
      if ((val - current_val ^ val - max_val) < 0) {
        max_val = val;
        max_index = index;
      }
    }
    
    // Update array elements based on found max and current value
    *(int *)(array_ptr + (long)max_index * 4) = current_val;
    *current_element_ptr = max_val;
    *state_flag = 1; // Update state flag
  }
}
