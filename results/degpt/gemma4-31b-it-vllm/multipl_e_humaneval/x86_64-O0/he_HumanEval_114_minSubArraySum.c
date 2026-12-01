long find_minimum_subarray_sum(long *nums, ulong nums_size)
{
  // Return 0 if the array is empty
  if (nums_size == 0) {
    return 0;
  }

  // Initialize minimum and current running sum with the first element
  long min_sum = *nums;
  long current_sum = *nums;

  // Iterate through the rest of the array
  for (ulong index = 1; index < nums_size; index++) {
    long current_val = nums[index];
    
    // Kadane's-style logic: if current sum is negative, start fresh from current element
    if (current_sum < 1) {
      current_sum = current_sum + current_val;
    } else {
      current_sum = current_val;
    }
    
    // Update the global minimum found so far
    if (current_sum < min_sum) {
      min_sum = current_sum;
    }
  }
  return min_sum;
}
