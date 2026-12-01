long find_max_h_index(long input_array, size_t element_count)
{
  // Ensure input pointer and element count are valid
  if (input_array != 0 && element_count != 0) {
    // Calculate total bytes needed (param_2 elements of 8 bytes each)
    size_t total_bytes = element_count * 8;
    void *buffer = malloc(total_bytes);
    
    if (buffer != NULL) {
      // Copy data from source to the newly allocated buffer
      __memcpy_chk(buffer, input_array, total_bytes, total_bytes);
      
      // Sort the array of 8-byte elements using a custom comparator
      qsort(buffer, element_count, 8, FUN_00101180);
      
      long max_h_value = -1; // Stores the maximum valid value found
      long *sorted_array = (long *)buffer;
      size_t current_index = 0;
      
      // Iterate through the sorted array to find groups of identical values
      while (current_index < element_count) {
        long current_value = sorted_array[current_index]; // Current value to check
        size_t occurrence_count = 0;        // Counter for occurrences of lVar1
        
        // Count consecutive occurrences of the current value
        while (current_index < element_count && sorted_array[current_index] == current_value) {
          occurrence_count++;
          current_index++;
        }
        
        // Check if the value is positive and appears at least 'value' times
        if (current_value >= 1 && occurrence_count >= current_value) {
          // Keep track of the largest value that satisfies the condition
          if (max_h_value < current_value) {
            max_h_value = current_value;
          }
        }
      }
      
      free(buffer); // Clean up allocated memory
      return max_h_value;
    }
  }
  return -1; // Return error/not found if inputs are invalid or malloc fails
}
