int binary_search_index(float target, float *data_array, int array_size)
{
  int low = 0;
  int high = array_size + 1;
  // Determine if the array is sorted in ascending order or has only one element
  bool is_ascending = (array_size == 1) || (*data_array < data_array[1]);

  // Boundary check for small arrays
  if (array_size != 1 && high < 2) {
    goto LAB_001011cb;
  }

  // Binary search implementation
  while (high - low > 1) {
    int mid = (high + low) >> 1;
    float val = data_array[mid - 1];

    if (val <= target) {
      low = mid;
      if (high - mid < 2) break;
      // Adjust search range based on sorting order and exact match
      if (!(is_ascending || val == target)) {
        high = mid;
      }
    } else {
      if (is_ascending || val < target) {
        high = mid;
      } else {
        low = mid;
        if (high - mid < 2) break;
      }
    }
  }

LAB_001011cb:
  // Handle exact match at the start of the array
  if (target == *data_array) {
    return 0;
  }
  // Handle exact match at the end of the array
  if (target == data_array[array_size - 1]) {
    return array_size - 2;
  }
  // Return the calculated index offset
  return low - 1;
}
