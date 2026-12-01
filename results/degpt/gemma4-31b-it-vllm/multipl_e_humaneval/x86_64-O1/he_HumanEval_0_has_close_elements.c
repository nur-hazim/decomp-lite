undefined8 check_threshold_difference(double threshold, long data_buffer, ulong element_count)
{
  // Check if the input array/buffer is empty
  if (element_count == 0) {
    return 0;
  }

  // Outer loop to iterate through the elements starting from the second element
  for (ulong i = 1; i < element_count; i++) {
    // Inner loop to compare the current element with subsequent elements
    for (ulong j = i; j < element_count; j++) {
      // Calculate difference between two double values from the pointer array,
      // apply a bitmask (DAT_00102000), and compare the result against the threshold (param_1)
      if ((double)((ulong)(*(double *)(data_buffer - 8 + i * 8) - *(double *)(data_buffer + j * 8)) & BIT_MASK) < threshold) {
        return 1; // Condition met, return true/1
      }
    }
  }
  return 0; // No pairs met the condition, return false/0
}
