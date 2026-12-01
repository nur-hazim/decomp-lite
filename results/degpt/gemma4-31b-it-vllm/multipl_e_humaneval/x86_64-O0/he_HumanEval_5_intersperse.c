\*
undefined1 [16] interleave_array(long param_1, ulong element_count, undefined8 param_3)
{
  undefined1 result_struct [16];
  void *interleaved_ptr;
  long total_elements;

  // Check if the input size is zero
  if (element_count == 0) {
    interleaved_ptr = (void *)0x0;
    total_elements = 0;
  }
  else {
    // Calculate required size for an interleaved array (2n - 1 elements)
    total_elements = element_count * 2 - 1;
    // Allocate memory for the new array (8 bytes per element)
    interleaved_ptr = malloc(total_elements * 8);
    
    if (interleaved_ptr == (void *)0x0) {
      total_elements = 0; // Handle allocation failure
    }
    else {
      // Interleave elements from param_1 with the delimiter param_3
      for (undefined8 i = 0; i < element_count; i++) {
        // Copy element from source array to even index of destination
        *(undefined8 *)((long)interleaved_ptr + i * 0x10) = *(undefined8 *)(source_array + i * 8);
        
        // Insert delimiter at odd index, except after the final element
        if (i < element_count - 1) {
          *(undefined8 *)((long)interleaved_ptr + i * 0x10 + 8) = delimiter;
        }
      }
    }
  }

  // Pack the pointer and the element count into the return structure
  result_struct._0_8_ = interleaved_ptr;
  result_struct._8_8_ = total_elements;
  return result_struct;
}
*\ 
 

undefined1 [16] interleave_array(long source_array, ulong element_count, undefined8 delimiter)
{
  undefined1 result_struct [16];
  void *interleaved_ptr;
  long total_elements;

  if (element_count == 0) {
    interleaved_ptr = (void *)0x0;
    total_elements = 0;
  }
  else {
    total_elements = element_count * 2 - 1;
    interleaved_ptr = malloc(total_elements * 8);
    if (interleaved_ptr == (void *)0x0) {
      total_elements = 0;
    }
    else {
      for (undefined8 i = 0; i < element_count; i++) {
        *(undefined8 *)((long)interleaved_ptr + i * 0x10) = *(undefined8 *)(source_array + i * 8);
        if (i < element_count - 1) {
          *(undefined8 *)((long)interleaved_ptr + i * 0x10 + 8) = delimiter;
        }
      }
    }
  }

  result_struct._0_8_ = interleaved_ptr;
  result_struct._8_8_ = total_elements;
  return result_struct;
}
