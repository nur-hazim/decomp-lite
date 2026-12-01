/**
 * Finds the index of the first zero element in an array and sets it to one.
 * 
 * @param param_1 Pointer to the start of the integer array.
 * @param param_2 The number of elements to scan.
 * @return The 1-based index of the first zero found, or 0 if no zero exists.
 */
int find_and_set_first_zero(int *array, uint size)
{
  // Iterate through the array up to the specified limit
  for (uint i = 0; i < size; i++) {
    // Check if the current element is zero
    if (*array == 0) {
      // Mark the element as occupied/used
      *array = 1;
      // Return the position (1-indexed)
      return (int)i + 1;
    }
    // Move to the next element in the array
    array++;
  }
  // Return 0 to indicate no zero element was found
  return 0;
}
