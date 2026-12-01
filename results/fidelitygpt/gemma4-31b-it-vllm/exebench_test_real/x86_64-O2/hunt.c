void binary_search_float(float target, float *array, ulong size, ulong *index)
{
  ulong low;
  ulong high;
  ulong mid;
  bool ascending;

  if (size == 0) {
    *index = 0;
    return;
  }

  // Determine if the array is sorted in ascending or descending order
  // I1: Fixed non-inertial dereferencing to array access
  ascending = array[0] <= array[size - 1];

  low = 0;
  high = size;

  while (low < high) {
    mid = low + (high - low) / 2;
    
    // I1: Fixed non-inertial dereferencing
    // I4: Removed redundant variables and simplified logic
    bool condition = ascending ? (array[mid] <= target) : (array[mid] >= target);

    if (condition) {
      *index = mid;
      low = mid + 1;
    } else {
      high = mid;
    }
  }
  
  // I5: Return structure normalized to standard binary search logic
  return;
} //fixed
