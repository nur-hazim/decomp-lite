\*
undefined1 [16] interleave_with_delimiter(long param_1, ulong element_count, undefined8 param_3)
{
  undefined8 *result_buffer;
  long total_elements;
  undefined1 return_struct [16];

  // Check if the count/size parameter is non-zero
  if (element_count != 0) {
    // Calculate required elements: (count * 2) - 1
    total_elements = element_count * 2 - 1;
    // Allocate memory for the new array of 8-byte elements
    result_buffer = malloc(total_elements * 8);
    
    if (result_buffer != (undefined8 *)0x0) {
      // Interleave elements from param_1 with the delimiter param_3
      for (ulong i = 0; i < element_count; i++) {
        // Copy element from source array
        result_buffer[i * 2] = *(undefined8 *)(source_array + i * 8);
        
        // Insert delimiter between elements (but not after the last one)
        if (i < element_count - 1) {
          result_buffer[i * 2 + 1] = delimiter;
        }
      }
      // Store pointer to allocated memory and the total element count in return structure
      return_struct._0_8_ = result_buffer;
      return_struct._8_8_ = total_elements;
      return return_struct;
    }
  }

  // Return null pointer and zero size on failure or empty input
  return_struct._0_8_ = (undefined8 *)0x0;
  return_struct._8_8_ = 0;
  return return_struct;
}
*\ 
 

undefined1 [16] interleave_with_delimiter(long source_array, ulong element_count, undefined8 delimiter)
{
  undefined8 *result_buffer;
  long total_elements;
  undefined1 return_struct [16];

  if (element_count != 0) {
    total_elements = element_count * 2 - 1;
    result_buffer = malloc(total_elements * 8);
    if (result_buffer != (undefined8 *)0x0) {
      for (ulong i = 0; i < element_count; i++) {
        result_buffer[i * 2] = *(undefined8 *)(source_array + i * 8);
        if (i < element_count - 1) {
          result_buffer[i * 2 + 1] = delimiter;
        }
      }
      return_struct._0_8_ = result_buffer;
      return_struct._8_8_ = total_elements;
      return return_struct;
    }
  }

  return_struct._0_8_ = (undefined8 *)0x0;
  return_struct._8_8_ = 0;
  return return_struct;
}
