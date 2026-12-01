byte is_monotonic(long array_ptr, ulong array_size)
{
  byte is_non_decreasing = 1; // Flag: indicates if the sequence is non-decreasing
  byte is_non_increasing = 1; // Flag: indicates if the sequence is non-increasing

  // Check if the array has more than one element
  if (array_size > 1) {
    // Iterate through the array comparing adjacent elements
    for (long i = 0; i < (long)array_size - 1; i++) {
      long current_val = *(long *)(array_ptr + i * 8);     // Current element
      long next_val = *(long *)(array_ptr + (i + 1) * 8); // Next element

      if (next_val < current_val) is_non_decreasing = 0;      // Found a decrease: cannot be non-decreasing
      else if (current_val < next_val) is_non_increasing = 0; // Found an increase: cannot be non-increasing

      // If it is neither non-decreasing nor non-increasing, it is not monotonic
      if (is_non_decreasing == 0 && is_non_increasing == 0) return 0;
    }
    // Return 1 if the sequence is monotonic (either non-decreasing or non-increasing)
    return is_non_decreasing | is_non_increasing;
  }
  // Single element or empty arrays are considered monotonic
  return 1;
}
