/**
 * Searches for the first occurrence of 0 in an integer array 
 * and replaces it with 1.
 * 
 * @param param_1 Pointer to the start of the integer array
 * @param param_2 Number of elements to scan
 * @return The 1-based index of the first 0 found, or 0 if no 0 is present
 */
int find_and_replace_first_zero(int *array, uint length)
{
  // Iterate through the array up to the specified length
  for (uint i = 0; i < length; i++) {
    // Check if the current element is zero
    if (*array == 0) {
      // Replace the zero with one
      *array = 1;
      // Return the 1-based position of the modified element
      return (int)i + 1;
    }
    // Move pointer to the next integer in the array
    array++;
  }
  // Return 0 if no zero was found in the range
  return 0;
}
