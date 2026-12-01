undefined4 is_sorted(long array, ulong size)
{
  bool is_ascending = true; // Tracks if the array is non-decreasing (sorted ascending)
  bool is_descending = true; // Tracks if the array is non-increasing (sorted descending)

  // An array with fewer than 2 elements is considered sorted
  if (size < 2) {
    return 1;
  }

  // Iterate through the array to compare adjacent elements
  for (ulong i = 0; i < size - 1; i++) {
    long current_val = *(long *)(array + i * 8);
    long next_val = *(long *)(array + (i + 1) * 8);

    // If a subsequent element is smaller, it cannot be sorted ascending
    if (next_val < current_val) {
      is_ascending = false;
    }
    // If a subsequent element is larger, it cannot be sorted descending
    if (current_val < next_val) {
      is_descending = false;
    }
    // If it is neither ascending nor descending, it is unsorted
    if (!is_ascending && !is_descending) {
      return 0;
    }
  }

  // Return true if the array is sorted in either direction
  return (is_ascending || is_descending);
}
