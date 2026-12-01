int find_insertion_index(float target, float *sorted_array, int array_size)
{
  // Determine if the array is sorted in ascending order
  bool is_ascending = (array_size == 1) || (*sorted_array < sorted_array[1]);
  int low = 0;
  int high = array_size + 1;
  int mid;

  // Binary search loop to find the insertion point or index
  while (1 < high - low) {
    mid = (low + high) >> 1;
    
    // Check if param_1 falls between the current mid element and the previous one,
    // accounting for both ascending and descending sort orders
    if (((target < sorted_array[mid - 1]) || (!is_ascending)) &&
        ((sorted_array[mid - 1] < target) || (is_ascending))) {
      high = mid;
      low = low; // No-op, but maintaining logic flow
    } else {
      low = mid;
    }
  }

  // Return 0 if the target value is at the start of the array
  if (*sorted_array == target) {
    return 0;
  }
  // Return index if the target value is at the end of the array
  if (sorted_array[array_size - 1] == target) {
    return array_size - 2;
  }
  // Return the calculated index based on the binary search result
  return low - 1;
}
