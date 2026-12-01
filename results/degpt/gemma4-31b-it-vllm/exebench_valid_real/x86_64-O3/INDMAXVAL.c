/**
 * Finds the index of the maximum value in a float array within a specified range.
 * 
 * @param param_1 Pointer to the float array
 * @param param_2 Starting index of the search range
 * @param param_3 Ending index of the search range
 * @return The index of the maximum element found
 */
int find_max_index(long array_ptr, int start_index, int end_index)
{
  float max_value;
  int current_index;

  // Check if the range is valid (start index is less than or equal to end index)
  if (start_index + 1 <= end_index) {
    // Initialize max_val with the element at the starting index
    max_value = *(float *)(array_ptr + (long)start_index * 4);
    
    // Iterate through the array from the next element to the end index
    for (current_index = start_index + 1; current_index <= end_index; current_index++) {
      // Access the current float value (4 bytes per float)
      float current_value = *(float *)(array_ptr + (long)current_index * 4);
      
      // Update max_val and store the index if a larger value is found
      if (max_value < current_value) {
        max_value = current_value;
        start_index = current_index;
      }
    }
  }
  // Return the index of the maximum value
  return start_index;
}
