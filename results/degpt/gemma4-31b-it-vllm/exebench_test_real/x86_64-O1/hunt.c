void binary_search_bounds(float target, long array_ptr, ulong array_size, ulong *index_out)
{
  // Load value at index param_3 from the float array starting at param_2
  float last_element = *(float *)(array_ptr + array_size * 4);
  // Determine if the array is sorted in ascending order based on the first two elements
  bool is_descending = *(float *)(array_ptr + 4) < last_element;
  ulong upper_bound = *index_out;
  ulong lower_bound = upper_bound - 1;

  if (lower_bound < array_size) {
    // Check if the current element's relationship to param_1 matches the sort order
    if ((is_descending == (*(float *)(array_ptr + upper_bound * 4) <= target))) {
      if (upper_bound != array_size) {
        upper_bound++;
        long step_size = 1;
        // Exponential search forward to find the upper bound
        do {
          if (is_descending != (*(float *)(array_ptr + upper_bound * 4) <= target)) goto LAB_001011c7;
          *index_out = upper_bound;
          step_size *= 2;
          upper_bound += step_size;
        } while (upper_bound <= array_size);
        upper_bound = array_size + 1;
      }
    } else {
      // Handle case where current element is outside the target range
      if (upper_bound == 1) {
        *index_out = 0;
        return;
      }
      *index_out = lower_bound;
      // Exponential search backward to find the lower bound
      if (is_descending == (target < *(float *)(array_ptr + lower_bound * 4))) {
        ulong back_step = 1;
        do {
          if (lower_bound <= back_step * 2) {
            *index_out = 0;
            break;
          }
          lower_bound -= back_step * 2;
          *index_out = lower_bound;
          back_step *= 2;
        } while (is_descending == (target < *(float *)(array_ptr + lower_bound * 4)));
      }
    }
  } else {
    *index_out = 0;
    upper_bound = array_size + 1;
  }

LAB_001011c7:
  // Binary search to refine the exact index position of param_1
  while (1) {
    lower_bound = upper_bound;
    do {
      upper_bound = lower_bound;
      // Exit when the search range is narrowed to a single element
      if (upper_bound - *index_out == 1) return;
      lower_bound = (*index_out + upper_bound) >> 1; // Calculate midpoint
    } while (is_descending != (*(float *)(array_ptr + lower_bound * 4) <= target && target != *(float *)(array_ptr + lower_bound * 4)));
    *index_out = lower_bound;
  }
}
