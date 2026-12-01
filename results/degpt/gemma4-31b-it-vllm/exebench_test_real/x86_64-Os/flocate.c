int find_insertion_index(float target, float *sorted_array, int array_size)
{
  // Determine if the array is sorted in ascending order
  bool is_ascending = (array_size == 1) || (*sorted_array < sorted_array[1]);
  int low = 0;
  int high = array_size + 1;
  int mid;

  // Binary search loop to find the insertion point or index
  while (1 < high - low) {
    mid = (high + low) >> 1;
    // Check boundaries based on sorting direction (ascending vs descending)
    if (((target < sorted_array[mid - 1]) || (!is_ascending)) &&
        ((is_ascending || (sorted_array[mid - 1] < target)))) {
      high = mid;
      low = low; // logic preserved from original iVar3 = iVar2
    } else {
      low = mid;
    }
  }

  // Return 0 if the target matches the first element
  if (target == *sorted_array) {
    return 0;
  }
  // Return index relative to the end if the target matches the last element
  if (target == sorted_array[array_size - 1]) {
    return array_size - 2;
  }
  // Return the calculated index offset
  return low - 1;
}
