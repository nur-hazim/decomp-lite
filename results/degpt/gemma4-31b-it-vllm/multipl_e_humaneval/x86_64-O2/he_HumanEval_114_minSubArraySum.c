long find_min_subarray_sum(long *arr, long size)
{
  long min_sum = 0;
  // Check if the array has more than one element
  if (size > 1) {
    // Initialize minimum value with the first element
    min_sum = *arr;
    for (long i = 1; i < param_2; i++) {
      long current = param_1[i];
      // If the previous element is negative, add it to the current element
      if (*(param_1 + i - 1) < 1) {
        current += *(param_1 + i - 1);
      }
      // Update the minimum value if the calculated current value is smaller
      if (current < min_val) {
        min_val = current;
      }
    }
  }
  return min_val;
}
