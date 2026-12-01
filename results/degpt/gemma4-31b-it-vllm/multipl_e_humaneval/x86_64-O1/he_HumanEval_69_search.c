long find_max_h_index(long input_array, size_t array_size)
{
  long max_h_index = -1; // Stores the maximum value found that meets the criteria
  void *sorted_copy;

  // Ensure input pointer and size are valid
  if (input_array != 0 && array_size != 0) {
    // Allocate memory to hold a copy of the input array (assuming 8-byte elements)
    sorted_copy = malloc(array_size * 8);
    if (sorted_copy != (void *)0x0) {
      // Copy input data to the allocated buffer
      __memcpy_chk(sorted_copy, input_array, array_size * 8, array_size * 8);
      
      // Sort the array to group identical values together
      qsort(sorted_copy, array_size, 8, FUN_00101179);

      size_t current_index = 0;
      while (current_index < array_size) {
        long current_value = ((long *)sorted_copy)[current_index]; // Current value to evaluate
        size_t occurrence_count = 0; // Counter for occurrences of the current value
        
        // Count consecutive occurrences of the same value
        while (current_index < array_size && ((long *)sorted_copy)[current_index] == current_value) {
          occurrence_count++;
          current_index++;
        }

        // Check if the value is positive and appears at least as many times as its own value
        if (current_value >= 1 && (long)occurrence_count >= current_value) {
          // Keep track of the largest value that satisfies the condition
          if (max_h_index < current_value) {
            max_h_index = current_value;
          }
        }
      }
      free(sorted_copy); // Clean up allocated memory
    }
  }
  return max_h_index;
}
