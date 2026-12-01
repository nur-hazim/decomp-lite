\*
undefined1 [16] join_array(long param_1, ulong element_count, undefined8 param_3)
{
  undefined8 *result_array = (undefined8 *)0x0; // Pointer for the dynamically allocated array
  long total_elements = 0;                        // Variable to store the total size/count
  undefined1 return_struct [16];                // Return structure (likely a pair of pointer and size)

  if (element_count != 0) {
    // Calculate required size: (2 * number of elements) - 1
    total_elements = element_count * 2 - 1;
    result_array = malloc(total_elements * 8); // Allocate memory for the calculated number of 64-bit elements

    if (result_array != (undefined8 *)0x0) {
      for (ulong i = 0; i < element_count; i++) {
        // Copy element from source (param_1) to even indices of the new array
        result_array[i * 2] = *(undefined8 *)(src_array + i * 8);
        
        // Insert the delimiter/separator (param_3) at odd indices, except after the last element
        if (i < element_count - 1) {
          result_array[i * 2 + 1] = delimiter;
        }
      }
    } else {
      total_elements = 0; // Reset size if allocation fails
    }
  }

  // Pack the resulting pointer and the size into the return structure
  return_struct._0_8_ = result_array;
  return_struct._8_8_ = total_elements;
  return return_struct;
}
*\ 
 

undefined1 [16] join_array(long src_array, ulong element_count, undefined8 delimiter)
{
  undefined8 *result_array = (undefined8 *)0x0;
  long total_elements = 0;
  undefined1 return_struct [16];

  if (element_count != 0) {
    total_elements = element_count * 2 - 1;
    result_array = malloc(total_elements * 8);
    if (result_array != (undefined8 *)0x0) {
      for (ulong i = 0; i < element_count; i++) {
        result_array[i * 2] = *(undefined8 *)(src_array + i * 8);
        if (i < element_count - 1) {
          result_array[i * 2 + 1] = delimiter;
        }
      }
    } else {
      total_elements = 0;
    }
  }

  return_struct._0_8_ = result_array;
  return_struct._8_8_ = total_elements;
  return return_struct;
}
