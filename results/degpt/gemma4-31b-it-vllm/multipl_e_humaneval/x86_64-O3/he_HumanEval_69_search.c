long find_max_frequency_value(long input_data, size_t element_count)
{
  // Ensure input pointer and size are valid
  if (input_data != 0 && element_count != 0) {
    // Calculate total bytes needed (assuming 8 bytes per element)
    size_t buffer_size = element_count * 8;
    void *sorted_buffer = malloc(buffer_size);
    
    if (sorted_buffer != NULL) {
      // Copy input data to the newly allocated buffer
      __memcpy_chk(sorted_buffer, input_data, buffer_size, buffer_size);
      
      // Sort the array of longs using a custom comparator
      qsort(sorted_buffer, element_count, 8, FUN_00101180);
      
      long max_valid_val = -1; // Stores the maximum valid value found
      long *data_ptr = (long *)sorted_buffer;
      size_t current_idx = 0;
      
      // Iterate through the sorted array to find groups of identical values
      while (current_idx < element_count) {
        long current_val = data_ptr[current_idx];
        size_t occurrence_count = 0;
        size_t scan_idx = current_idx;
        
        // Count occurrences of the current value
        while (scan_idx < element_count && data_ptr[scan_idx] == current_val) {
          occurrence_count++;
          scan_idx++;
        }
        
        // Check if the value is positive and appears at least 'val' times
        if (current_val >= 1 && occurrence_count >= current_val) {
          // Keep track of the highest value that satisfies the condition
          if (max_valid_val < current_val) {
            max_valid_val = current_val;
          }
        }
        current_idx = scan_idx; // Skip to the next unique value
      }
      
      free(sorted_buffer);
      return max_valid_val;
    }
  }
  return -1;
}
