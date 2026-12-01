undefined8 check_threshold_difference(double threshold, long buffer_ptr, ulong element_count)
{
  // Iterate through the array starting from the second element
  for (ulong outer_idx = 1; outer_idx < element_count; outer_idx++) {
    // Compare current element with all subsequent elements
    for (ulong inner_idx = outer_idx; inner_idx < element_count; inner_idx++) {
      // Calculate difference between two double-precision floats in the buffer
      // Apply a bitmask (DAT_00102000) to the result and compare against the threshold param_1
      if ((double)((ulong)(*(double *)(buffer_ptr + (outer_idx - 1) * 8) - *(double *)(buffer_ptr + inner_idx * 8)) & BIT_MASK) < threshold) {
        return 1; // Condition met, exit early
      }
    }
  }
  return 0; // No pairs satisfied the condition
}
