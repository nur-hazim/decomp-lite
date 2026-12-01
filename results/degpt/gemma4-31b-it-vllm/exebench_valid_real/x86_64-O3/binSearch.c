int binary_search(long array, int size, int target, int *iterations)
{
  int low = 0;
  int high = size - 1;
  int mid;

  // Return -1 if the array is empty
  if (high < 0) return -1;

  // Perform binary search
  while (low <= high) {
    // Increment the iteration counter
    (*iterations)++;
    
    // Calculate the middle index
    mid = (low + high) / 2;
    
    // Access the element at the middle index (assuming 4-byte integers)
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

  // Target value not found in the array
  return -1;
}
