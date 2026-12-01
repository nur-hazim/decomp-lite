undefined8 check_all_below_threshold(long array, long length, long threshold)
{
  // Iterate through the array of long integers
  for (long index = 0; index < length; index++) {
    // Check if the threshold (param_3) is less than or equal to the current element
    if (threshold <= *(long *)(array + index * 8)) {
      // Return false if any element is greater than or equal to the threshold
      return 0;
    }
  }
  // Return true if all elements are strictly less than the threshold
  return 1;
}
