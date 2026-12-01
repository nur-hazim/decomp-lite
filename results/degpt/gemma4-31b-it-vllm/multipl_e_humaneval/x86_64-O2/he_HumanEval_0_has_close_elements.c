undefined8 check_threshold_difference(double threshold, long data_array, ulong array_length)
{
  // Iterate through the array starting from the second element
  for (ulong outer_idx = 1; outer_idx < array_length; outer_idx++) {
    // Compare current element with all subsequent elements
    for (ulong inner_idx = outer_idx; inner_idx < array_length; inner_idx++) {
      // Calculate difference between two double-precision floats at indices (i-1) and j
      // Apply a bitmask (DAT_00102000) to the result and compare against the threshold param_1
      if ((double)((ulong)(*(double *)(data_array + (outer_idx - 1) * 8) - *(double *)(data_array + inner_idx * 8)) & BIT_MASK) < threshold) {
        return 1; // Condition met, exit early
      }
    }
  }
  return 0; // No pairs satisfied the condition
}
