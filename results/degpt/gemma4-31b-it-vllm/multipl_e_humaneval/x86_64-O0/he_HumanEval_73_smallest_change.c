long count_mismatched_pairs(long array_ptr, ulong array_size)
{
  long count = 0;
  // Iterate through the first half of the array
  for (ulong i = 0; i < array_size >> 1; i++) {
    // Compare element at index i with the corresponding element from the end
    if (*(long *)(array_ptr + i * 8) != *(long *)(array_ptr + (array_size - 1 - i) * 8)) {
      // Increment count if elements do not match
      count++;
    }
  }
  return count;
}
