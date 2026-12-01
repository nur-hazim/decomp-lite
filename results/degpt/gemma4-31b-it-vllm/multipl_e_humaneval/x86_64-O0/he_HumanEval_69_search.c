long find_max_h_index(void *input_array, ulong element_count)
{
  long max_h_index = -1;
  void *sorted_copy;
  ulong index = 0;

  // Validate input pointer and element count
  if (input_array != (void *)0x0 && element_count != 0) {
    // Allocate memory to hold a copy of the input array (assuming 8-byte elements)
    sorted_copy = malloc(element_count * 8);
    if (sorted_copy != (void *)0x0) {
      // Copy original data to avoid modifying the source array
      memcpy(sorted_copy, input_array, element_count * 8);
      // Sort the array to group identical values together
      qsort(sorted_copy, element_count, 8, FUN_00101179);
      
      // Iterate through the sorted array to find the highest value that appears at least 'value' times
      while (index < element_count) {
        long current_value = ((long *)sorted_copy)[index];
        long occurrence_count = 0;
        // Count occurrences of the current value
        while (index < element_count && ((long *)sorted_copy)[index] == current_value) {
          index++;
          occurrence_count++;
        }
        // Check if the value satisfies the condition (val <= count) and is the new maximum
        if (current_value > 0 && current_value <= occurrence_count && current_value > max_h_index) {
          max_h_index = current_value;
        }
      }
      free(sorted_copy);
    }
  }
  return max_h_index;
}
