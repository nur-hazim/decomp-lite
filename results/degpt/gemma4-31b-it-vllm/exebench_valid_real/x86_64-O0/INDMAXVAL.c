/**
 * Finds the index of the maximum value in a float array within a specified range.
 * 
 * @param param_1 Pointer to the start of the float array
 * @param param_2 Starting index for the search (initial maximum index)
 * @param param_3 Ending index for the search (inclusive)
 * @return The index of the element with the maximum value
 */
int find_max_index(long array, int start_index, int end_index)
{
  int max_index = start_index; // Initialize index of max element to the start index

  // Iterate through the array from the next element to the end index
  for (int i = start_index + 1; i <= end_index; i++) {
    // Compare current max value with the value at index i
    // (long)index * 4 accounts for the 4-byte size of a float
    if (*(float *)(array + (long)max_index * 4) < *(float *)(array + (long)i * 4)) {
      max_index = i; // Update index of max element
    }
  }
  
  return max_index; // Return the index of the highest value found
}
