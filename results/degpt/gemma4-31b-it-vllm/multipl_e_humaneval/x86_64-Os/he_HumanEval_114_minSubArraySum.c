long min_subarray_sum(long *nums, long nums_size)
{
  // Return 0 if the array is empty
  if (nums_size == 0) {
    return 0;
  }

  // Initialize minimum sum and current running sum with the first element
  long min_sum = nums[0];
  long current_min = min_sum;

  // Iterate through the rest of the array to find the minimum subarray sum (Kadane's variation)
  for (long i = 1; i < param_2; i++) {
    long current = param_1[i];
    
    // If the previous running sum is negative, extend the subarray
    if (prev < 0) {
      current += prev;
    }
    
    // Update the global minimum if the current subarray sum is smaller
    if (current < min) {
      min = current;
    }
    
    // Update running sum for the next iteration
    prev = current;
  }

  return min;
}
