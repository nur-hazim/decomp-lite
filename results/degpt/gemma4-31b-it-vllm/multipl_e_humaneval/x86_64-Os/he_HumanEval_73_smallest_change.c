long count_palindrome_mismatches(long array_ptr, ulong array_size)
{
  long mismatch_count = 0; // Counter for mismatched elements
  
  // Iterate through the first half of the array
  for (ulong index = 0; index != array_size >> 1; index++) {
    // Compare element at current index with the corresponding element from the end
    if (*(long *)(array_ptr + index * 8) != *(long *)(array_ptr + (array_size - 1 - index) * 8)) {
      mismatch_count++; // Increment mismatch count
    }
  }
  
  return mismatch_count; // Return total number of differences
}
