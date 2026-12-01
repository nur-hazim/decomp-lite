ulong find_first_descending_index(long array_ptr, ulong element_count)
{
  // Ensure the size/count is at least 2 to allow comparison between adjacent elements
  if (element_count < 2) {
    return 0xffffffffffffffff;
  }

  do {
    element_count--;
    // Prevent underflow or out-of-bounds access
    if ((long)element_count < 1) {
      return 0xffffffffffffffff;
    }
    // Iterate backwards through the array of 8-byte elements
    // Stop when the element at (index - 1) is greater than the element at (index)
  } while (*(long *)(array_ptr + element_count * 8 + -8) <= *(long *)(array_ptr + element_count * 8));

  // Return the index where the descending order condition was broken
  return element_count;
}
