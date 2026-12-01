int binary_search(long array, int size, int target, int *access_count)
{
  int low = 0;
  int high = size - 1;
  int mid;

  // Perform binary search on the array
  while (high >= low) {
    mid = (high + low) / 2;
    
    // Increment the access counter/iteration tracker
    (*access_count)++;
    
    // Check if the target value is found at the middle index
    if (target == *(int *)(array + (long)mid * 4)) {
      return mid; // Return the index of the found element
    }
    
    // If target is smaller, narrow search to the left half
    if (target < *(int *)(array + (long)mid * 4)) {
      high = mid - 1;
    } 
    // If target is larger, narrow search to the right half
    else {
      low = mid + 1;
    }
  }
  
  // Return -1 if the target value was not found in the array
  return -1;
}
