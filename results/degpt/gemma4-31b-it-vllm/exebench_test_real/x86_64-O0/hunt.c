void binary_search_refine(float target_value, long array_ptr, ulong array_size, ulong *current_index)
{
  // Determine sorting order (ascending vs descending) based on first and last elements
  bool is_ascending = *(float *)(array_ptr + 4) < *(float *)(array_ptr + array_size * 4);
  ulong upper_bound;
  ulong temp_index;
  ulong step_size;

  // Handle empty array or index out of bounds
  if ((*current_index == 0) || (array_size < *current_index)) {
    *current_index = 0;
    upper_bound = array_size + 1;
  }
  else {
    step_size = 1;
    // Check if current index value satisfies the search condition
    if (is_ascending == *(float *)(array_ptr + *current_index * 4) <= target_value) {
      if (array_size == *current_index) return;
      
      // Exponential search forward to find upper bound
      temp_index = *current_index + 1;
      do {
        upper_bound = temp_index;
        if (is_ascending != *(float *)(array_ptr + temp_index * 4) <= target_value) goto LAB_00101328;
        *current_index = temp_index;
        step_size *= 2;
        temp_index = step_size + *current_index;
      } while (temp_index <= array_size);
      upper_bound = array_size + 1;
    }
    else {
      // Handle case where current index is already beyond the target
      if (*current_index == 1) {
        *current_index = 0;
        return;
      }
      
      // Exponential search backward to find lower bound
      temp_index = *current_index;
      *current_index = temp_index - 1;
      while (is_ascending == target_value < *(float *)(array_ptr + *current_index * 4)) {
        temp_index = *current_index;
        if (temp_index <= step_size * 2) {
          *current_index = 0;
          break;
        }
        *current_index = temp_index - (step_size * 2);
        step_size *= 2;
      }
      upper_bound = temp_index;
    }
  }

LAB_00101328:
  // Binary search to refine the exact index within the discovered range
  while (temp_index = upper_bound, temp_index - *current_index != 1) {
    upper_bound = (temp_index + *current_index) >> 1;
    if (is_ascending == *(float *)(array_ptr + upper_bound * 4) < target_value) {
      *current_index = upper_bound;
      upper_bound = temp_index;
    }
  }
}
