undefined8 check_all_below_threshold(long data_array, long array_length, long threshold)
{
  // Iterate through the array of 64-bit integers
  for (long i = 0; i < array_length; i++) {
    // Check if the current element is greater than or equal to the threshold (param_3)
    if (threshold <= *(long *)(data_array + i * 8)) {
      // Return false if any element meets or exceeds the threshold
      return 0;
    }
  }
  // Return true if all elements are strictly less than the threshold
  return 1;
}
