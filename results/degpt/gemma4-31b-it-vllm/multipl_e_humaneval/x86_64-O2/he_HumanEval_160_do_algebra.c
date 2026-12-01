undefined8 process_weighted_elements(undefined8 *data_array, long data_count, undefined8 *value_array, long buffer_size)
{
  undefined8 *result_buffer;
  undefined8 *element_buffer;
  undefined8 current_value;
  int priority, compare_priority, result_idx = 0;
  uint identifier;
  long element_idx = 0xffffffff;

  // Validate input length
  if (buffer_size == 0) return 0;

  // Allocate temporary buffers for processing
  result_buffer = malloc(buffer_size * 8);
  element_buffer = malloc(buffer_size * 8);

  if (result_buffer != (undefined8 *)0 && element_buffer != (void *)0) {
    // Initialize first element
    current_value = *value_array;
    *result_buffer = current_value;

    if (data_count != 0) {
      undefined8 *data_end_ptr = data_array + data_count;
      do {
        // Extract current data pointer and associated value
        byte *current_element = (byte *)*data_array;
        undefined8 *next_value_ptr = value_array + 1;
        current_value = *next_value_ptr;

        // Calculate weight/priority and identifier for the current element
        priority = FUN_00101140(current_element);
        identifier = *current_element - 0x2a;
        if (identifier == 0 && current_element[1] - 0x2a == 0) {
          identifier = (uint)current_element[2];
        }

        // Handle insertion logic based on priority (uVar13)
        if (element_idx < 0) {
          element_idx = (long)(element_idx + 1);
          result_idx++;
        } else {
          long search_idx = element_idx;
          while (search_idx >= 0) {
            undefined8 stored_element = element_buffer[search_idx];
            compare_priority = FUN_00101140(stored_element);
            
            // Compare priorities to determine insertion point
            if (compare_priority < priority || (priority == compare_priority && identifier == 0)) {
              element_idx = search_idx + 1;
              result_idx = (int)(result_idx - search_idx) + (int)search_idx + 1;
              goto LAB_001013ff;
            }
            // Perform transformation/accumulation using FUN_001011d0
            result_buffer[result_idx - 1] = FUN_001011d0(result_buffer[result_idx - 2], result_buffer[result_idx - 1], stored_element);
            search_idx--;
          }
          element_idx = 0;
          result_idx = (int)(result_idx - (int)element_idx); 
        }
LAB_001013ff:
        // Store current element and value into buffers
        element_buffer[element_idx] = (undefined8)current_element;
        result_buffer[result_idx] = current_value;
        data_array++;
        value_array = next_value_ptr;
      } while (data_array != data_end_ptr);

      // Final pass: process remaining elements in the buffer
      if (element_idx >= 0 && element_idx < buffer_size) {
        long idx = element_idx;
        long limit = result_idx - 1 - idx;
        while (result_idx > limit) {
          result_buffer[result_idx - 1] = FUN_001011d0(result_buffer[result_idx - 2], result_buffer[result_idx - 1], element_buffer[idx]);
          idx--;
          result_idx--;
        }
      }
    }
    // Cleanup and return the final computed value
    free(result_buffer);
    free(element_buffer);
    return current_value;
  }

  // Cleanup on allocation failure
  if (result_buffer) free(result_buffer);
  if (element_buffer) free(element_buffer);
  return 0;
}
