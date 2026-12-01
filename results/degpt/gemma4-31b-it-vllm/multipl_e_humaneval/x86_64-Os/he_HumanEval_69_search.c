\*
undefined1 [16] find_most_frequent_valid_element(long param_1, size_t array_size, undefined8 unused_param, undefined8 param_4)
{
  undefined1 result_struct [16];
  long max_valid_val = -1; // Stores the result (likely the most frequent valid element)
  size_t index = 0;

  // Ensure input buffer and size are valid
  if (input_array != 0 && array_size != 0) {
    size_t total_bytes = array_size * 8; // Calculate total bytes (assuming 8-byte elements)
    void *temp_buffer = malloc(total_bytes); // Allocate temporary buffer for sorting
    if (temp_buffer != (void *)0x0) {
      // Copy input data to temporary buffer to avoid modifying original source
      __memcpy_chk(temp_buffer, input_array, total_bytes, total_bytes);
      // Sort the elements using a custom comparator function
      qsort(temp_buffer, array_size, 8, FUN_00101179);
      
      // Iterate through sorted array to find frequencies
      while (index < array_size) {
        long current_value = ((long *)temp_buffer)[index];
        size_t group_start = index;
        // Count occurrences of the current value
        while (index < array_size && ((long *)temp_buffer)[index] == current_value) {
          index++;
        }
        long occurrence_count = (long)(index - group_start);
        
        // Check if the value matches its frequency and is the highest found so far
        if (current_value > 0 && current_value <= occurrence_count && current_value > max_valid_val) {
          max_valid_val = current_value;
        }
      }
      free(temp_buffer); // Clean up allocated memory
    }
  }

  // Pack the result and the original param_4 into the return structure
  result_struct._0_8_ = max_valid_val;
  result_struct._8_8_ = context_data;
  return result_struct;
}
*\ 
 

undefined1 [16] find_most_frequent_valid_element(long input_array, size_t array_size, undefined8 unused_param, undefined8 context_data)
{
  undefined1 result_struct [16];
  long max_valid_val = -1;
  size_t index = 0;

  if (input_array != 0 && array_size != 0) {
    size_t total_bytes = array_size * 8;
    void *temp_buffer = malloc(total_bytes);
    if (temp_buffer != (void *)0x0) {
      __memcpy_chk(temp_buffer, input_array, total_bytes, total_bytes);
      qsort(temp_buffer, array_size, 8, FUN_00101179);
      
      while (index < array_size) {
        long current_value = ((long *)temp_buffer)[index];
        size_t group_start = index;
        while (index < array_size && ((long *)temp_buffer)[index] == current_value) {
          index++;
        }
        long occurrence_count = (long)(index - group_start);
        if (current_value > 0 && current_value <= occurrence_count && current_value > max_valid_val) {
          max_valid_val = current_value;
        }
      }
      free(temp_buffer);
    }
  }

  result_struct._0_8_ = max_valid_val;
  result_struct._8_8_ = context_data;
  return result_struct;
}
