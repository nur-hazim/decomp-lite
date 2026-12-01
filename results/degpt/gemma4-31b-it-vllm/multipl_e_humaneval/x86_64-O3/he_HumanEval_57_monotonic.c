byte is_monotonic(long array, ulong length)
{
  // If the array has 0 or 1 elements, it is considered sorted
  if (length <= 1) {
    return 1;
  }

  byte is_non_decreasing = 1; // Flag: potentially non-decreasing
  byte is_non_increasing = 1; // Flag: potentially non-increasing

  // Iterate through the array to compare adjacent elements
  for (long i = 0; i < length - 1; i++) {
    // Load current element and next element (assuming 8-byte long)
    long current_val = *(long *)(array + i * 8);
    long next_val = *(long *)(array + (i + 1) * 8);

    if (next_val < current_val) {
      is_non_decreasing = 0; // Found a decrease: cannot be non-decreasing
    } else if (current_val < next_val) {
      is_non_increasing = 0; // Found an increase: cannot be non-increasing
    }

    // If it is neither non-decreasing nor non-increasing, it is unsorted
    if (is_non_decreasing == 0 && is_non_increasing == 0) {
      return 0;
    }
  }

  // Return 1 if the array is monotonic (either non-decreasing or non-increasing)
  return is_non_increasing | is_non_decreasing;
}
