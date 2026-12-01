long count_mismatched_pairs(long *array, ulong length)
{
  long mismatch_count = 0;
  // Check if the array has at least 2 elements
  if (length >> 1 != 0) {
    long *right_ptr = array + (length - 1); // Pointer to the last element
    long *middle_ptr = array + (length >> 1); // Pointer to the middle element
    
    // Compare elements from both ends moving towards the center
    do {
      // Increment count if elements at opposite positions are different
      mismatch_count += (*array != *right_ptr);
      array++;
      right_ptr--;
    } while (array != middle_ptr);
    
    return mismatch_count;
  }
  return 0;
}
