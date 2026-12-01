long count_palindrome_mismatches(long array_ptr, ulong array_size)
{
  long mismatch_count = 0; // Counter for mismatches
  ulong start_index = 0; // Index for the start of the array

  // Ensure the array has at least two elements to compare
  if (array_size >= 2) {
    // Pointer to the last element of the array
    long *end_ptr = (long *)(array_ptr + (array_size * 8) - 8);
    
    do {
      // Compare element at the start with element at the end; increment if they differ
      mismatch_count += (*(long *)(array_ptr + start_index * 8) != *end_ptr);
      
      start_index++; // Move forward from the start
      end_ptr--; // Move backward from the end
      
      // Continue until the middle of the array is reached
    } while (start_index < (array_size >> 1));
  }
  
  return mismatch_count; // Return total number of mismatched pairs
}
