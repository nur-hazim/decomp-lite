void find_boundary_index(float threshold, long data_array, ulong max_index, ulong *result_index)
{
  bool is_above_base;
  ulong low_bound;
  ulong step_size;
  ulong high_bound;

  // Retrieve value at index param_3 and compare it against the base value at index 1
  float current_val = *(float *)(data_array + max_index * 4);
  high_bound = *result_index;
  is_above_base = *(float *)(data_array + 4) <= current_val && current_val != *(float *)(data_array + 4);

  // Bounds check: ensure current index is within the array range
  if (high_bound - 1 < max_index) {
    // Check if the condition for the current element differs from the target threshold
    if (is_above_base != *(float *)(data_array + high_bound * 4) <= threshold) {
      low_bound = high_bound - 1;
      step_size = 1;
      if (high_bound == 1) {
        *result_index = 0;
        return;
      }
      // Exponential search backwards to find the boundary
      while (is_above_base == threshold < *(float *)(data_array + low_bound * 4)) {
        high_bound = low_bound;
        if (low_bound <= step_size * 2) {
          *result_index = 0;
          goto LAB_001011c5;
        }
        low_bound = low_bound - step_size * 2;
        step_size = step_size * 2;
      }
      *result_index = low_bound;
      goto LAB_001011c5;
    }
    if (high_bound == max_index) {
      return;
    }
    // Exponential search forwards to find the boundary
    high_bound = high_bound + 1;
    step_size = 1;
    do {
      if (is_above_base != *(float *)(data_array + high_bound * 4) <= threshold) goto LAB_001011c5;
      step_size = step_size * 2;
      *result_index = high_bound;
      high_bound = high_bound + step_size;
    } while (high_bound <= max_index);
  } else {
    *result_index = 0;
  }

  high_bound = max_index + 1;
LAB_001011c5:
  // Binary search refinement to pinpoint the exact index boundary
  do {
    do {
      low_bound = high_bound;
      if (low_bound - *result_index == 1) {
        return;
      }
      high_bound = (*result_index + low_bound) >> 1; // Calculate midpoint
    } while (is_above_base != (*(float *)(data_array + high_bound * 4) <= threshold && threshold != *(float *)(data_array + high_bound * 4)));
    *result_index = high_bound;
    high_bound = low_bound;
  } while (true);
}
