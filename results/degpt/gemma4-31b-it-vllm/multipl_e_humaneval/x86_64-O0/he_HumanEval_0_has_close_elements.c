undefined8 check_pairwise_difference(double threshold, long data_array, ulong array_length)
{
  // Iterate through the array elements to perform pairwise comparisons
  for (ulong i = 0; i < array_length; i++) {
    // Compare current element i with every subsequent element j to avoid redundant checks
    for (ulong j = i + 1; j < array_length; j++) {
      // Calculate the difference between two double-precision floats at indices i and j
      // Apply a bitwise AND mask (DAT_00102000) to the result and compare against the threshold param_1
      if ((double)(bit_mask & (ulong)(*(double *)(data_array + i * 8) - *(double *)(data_array + j * 8))) < threshold) {
        return 1; // Return true if the condition is met for any pair
      }
    }
  }
  return 0; // Return false if no pairs satisfy the condition
}
