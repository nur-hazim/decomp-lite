undefined8 is_sorted_and_pattern_free(long array, ulong length)
{
  // Iterate through the array of 64-bit integers
  for (ulong index = 0; index < length; index++) {
    
    // Check if the array is sorted in non-decreasing order
    if (index + 1 < length && *(long *)(array + (index + 1) * 8) < *(long *)(array + index * 8)) {
      return 0; // Return false if a subsequent element is smaller than the current one
    }
    
    // Check for a specific pattern where elements at index i and i+2 are identical
    if (index + 2 < length && *(long *)(array + index * 8) == *(long *)(array + (index + 2) * 8)) {
      return 0; // Return false if elements separated by one position are equal
    }
  }
  
  // Return true if all conditions are satisfied
  return 1;
}
