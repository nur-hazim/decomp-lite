\*
undefined1 [16] sort_array(undefined8 *src_array, ulong array_len)
{
  void *sorted_array = NULL;
  undefined1 result_struct [16];

  // Check if the input array length is non-zero
  if (array_len != 0) {
    // Calculate total bytes needed (length * size of 64-bit pointer/long)
    size_t total_bytes = array_len * 8;
    sorted_array = malloc(total_bytes);
    
    if (sorted_array != NULL) {
      // Copy the source array into the newly allocated memory
      __memcpy_chk(sorted_array, src_array, total_bytes, total_bytes);
      
      // Store the first and last elements to determine sorting direction
      undefined8 first_elem = *src_array;
      undefined8 last_elem = src_array[array_len - 1];
      
      // Perform insertion sort if there is more than one element
      if (array_len > 1) {
        for (long i = 0; i < (long)array_len - 1; i++) {
          long current_val = ((long *)sorted_array)[i + 1]; // Current element to insert
          long j = i;
          
          // Determine sort order based on the parity of the sum of first and last elements
          if (((int)first_elem + (int)last_elem & 1) == 0) {
            // Ascending sort logic
            while (j >= 0 && ((long *)sorted_array)[j] >= current_val) {
              ((long *)sorted_array)[j + 1] = ((long *)sorted_array)[j];
              j--;
            }
          } else {
            // Descending sort logic
            while (j >= 0 && ((long *)sorted_array)[j] <= current_val) {
              ((long *)sorted_array)[j + 1] = ((long *)sorted_array)[j];
              j--;
            }
          }
          // Place the element in its sorted position
          ((long *)sorted_array)[j + 1] = current_val;
        }
      }
    }
  }
  
  // Pack the pointer to the sorted array and the length into a 16-byte return structure
  result_struct._0_8_ = sorted_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_array(undefined8 *src_array, ulong array_len)
{
  void *sorted_array = NULL;
  undefined1 result_struct [16];

  if (array_len != 0) {
    size_t total_bytes = array_len * 8;
    sorted_array = malloc(total_bytes);
    if (sorted_array != NULL) {
      __memcpy_chk(sorted_array, src_array, total_bytes, total_bytes);
      undefined8 first_elem = *src_array;
      undefined8 last_elem = src_array[array_len - 1];
      if (array_len > 1) {
        for (long i = 0; i < (long)array_len - 1; i++) {
          long current_val = ((long *)sorted_array)[i + 1];
          long j = i;
          if (((int)first_elem + (int)last_elem & 1) == 0) {
            while (j >= 0 && ((long *)sorted_array)[j] >= current_val) {
              ((long *)sorted_array)[j + 1] = ((long *)sorted_array)[j];
              j--;
            }
          } else {
            while (j >= 0 && ((long *)sorted_array)[j] <= current_val) {
              ((long *)sorted_array)[j + 1] = ((long *)sorted_array)[j];
              j--;
            }
          }
          ((long *)sorted_array)[j + 1] = current_val;
        }
      }
    }
  }
  result_struct._0_8_ = sorted_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
