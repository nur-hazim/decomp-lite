int binary_search(long array, int size, int target, int *access_count)
{
  int low = 0;
  int high = size - 1;

  // Ensure the array is not empty
  if (high >= 0) {
    // Perform binary search
    while (low <= high) {
      // Calculate middle index using bit shift for division by 2
      int mid = (low + high) >> 1;
      
      // Increment search counter/access tracker
      (*access_count)++;
      
      // Access element at mid index (treating param_1 as an int array)
      int val = *(int *)(array + (long)mid * 4);

      // Target value found
      if (val == target) {
        return mid;
      }
      
      // Adjust search range based on comparison
      if (val < target) {
        low = mid + 1;
      } else {
        high = mid - 1;
      }
    }
  }
  // Target value not found in array
  return -1;
}
