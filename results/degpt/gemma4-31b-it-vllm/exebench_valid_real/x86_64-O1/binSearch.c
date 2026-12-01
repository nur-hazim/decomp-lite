int binary_search(long array_base, int array_size, int target, int *iteration_count)
{
  int low = 0;
  int high = array_size - 1;

  // Check if the array is empty
  if (high < 0) {
    return -1;
  }

  while (true) {
    // Calculate middle index using bit shift for division by 2
    int mid = (low + high) >> 1;
    
    // Increment search counter/iteration tracker
    *iteration_count = *iteration_count + 1;
    
    // Access element at mid index from the base address (param_1)
    int val = *(int *)(array_base + (long)mid * 4);

    // Target value found
    if (val == target) {
      return mid;
    }
    
    // Adjust search boundaries for binary search
    if (target < val) {
      high = mid - 1;
    } else {
      low = mid + 1;
    }
    
    // Target value not present in the array
    if (high < low) {
      return -1;
    }
  }
}
