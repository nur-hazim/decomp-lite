\*
undefined1 [16] sort_with_metadata(long param_1, size_t element_count)
{
  long *temp_buffer;
  void *sorted_result = (void *)0x0;
  undefined1 result_pair [16];

  if (element_count != 0) {
    // Allocate temporary buffer to hold structures of 32 bytes each
    temp_buffer = malloc(element_count * 32);
    if (temp_buffer != (long *)0x0) {
      for (size_t i = 0; i < element_count; i++) {
        // Extract value from input array
        long current_value = *(long *)(input_array + i * 8);
        // Calculate pointer to the i-th 32-byte structure
        long *struct_ptr = &temp_buffer[i * 4];
        
        struct_ptr[0] = current_value;                      // Store original value
        struct_ptr[1] = FUN_00101159();           // Store generated key/timestamp
        *(undefined4 *)(struct_ptr + 2) = (current_value < 0) ? 0xffffffff : 1; // Store sign flag
        struct_ptr[3] = i;                        // Store original index
      }
      // Sort the structures using a custom comparator
      qsort(temp_buffer, element_count, 0x20, FUN_001011ac);
      
      // Allocate buffer to store the sorted result (8 bytes per element)
      sorted_result = malloc(element_count * 8);
      if (sorted_result != (void *)0x0) {
        for (size_t i = 0; i < element_count; i++) {
          // Extract the first element (val) from each sorted structure
          ((long *)sorted_result)[i] = temp_buffer[i * 4];
        }
      }
      // Clean up temporary structure buffer
      free(temp_buffer);
    } else {
      element_count = 0;
    }
  } else {
    element_count = 0;
  }

  // Ensure count is 0 if allocation failed
  if (sorted_result == (void *)0x0) element_count = 0;

  // Return a structure/pair containing the pointer and the element count
  result_pair._0_8_ = sorted_result;
  result_pair._8_8_ = element_count;
  return result_pair;
}
*\ 
 

undefined1 [16] sort_with_metadata(long input_array, size_t element_count)
{
  long *temp_buffer;
  void *sorted_result = (void *)0x0;
  undefined1 result_pair [16];

  if (element_count != 0) {
    temp_buffer = malloc(element_count * 32);
    if (temp_buffer != (long *)0x0) {
      for (size_t i = 0; i < element_count; i++) {
        long current_value = *(long *)(input_array + i * 8);
        long *struct_ptr = &temp_buffer[i * 4];
        
        struct_ptr[0] = current_value;
        struct_ptr[1] = FUN_00101159();
        *(undefined4 *)(struct_ptr + 2) = (current_value < 0) ? 0xffffffff : 1;
        struct_ptr[3] = i;
      }
      qsort(temp_buffer, element_count, 0x20, FUN_001011ac);
      
      sorted_result = malloc(element_count * 8);
      if (sorted_result != (void *)0x0) {
        for (size_t i = 0; i < element_count; i++) {
          ((long *)sorted_result)[i] = temp_buffer[i * 4];
        }
      }
      free(temp_buffer);
    } else {
      element_count = 0;
    }
  } else {
    element_count = 0;
  }

  if (sorted_result == (void *)0x0) element_count = 0;

  result_pair._0_8_ = sorted_result;
  result_pair._8_8_ = element_count;
  return result_pair;
}
