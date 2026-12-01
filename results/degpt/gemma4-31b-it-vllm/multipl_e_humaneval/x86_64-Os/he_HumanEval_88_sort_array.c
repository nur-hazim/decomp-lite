\*
undefined1 [16] sort_array(undefined8 *input_array, long array_len)
{
  undefined1 result_struct [16];
  void *temp_buffer;
  long sorted_array = 0;
  long current_val, unused, j, i;
  undefined8 first_elem, last_elem;

  // Check if the input array length is non-zero
  if (array_len != 0) {
    // Allocate memory for a copy of the input array (param_2 elements of 8 bytes each)
    temp_buffer = malloc(array_len * 8);
    if (temp_buffer != (void *)0x0) {
      // Copy the original array into the newly allocated buffer
      sorted_array = __memcpy_chk(temp_buffer, input_array, array_len * 8, array_len * 8);
      
      // Store the first and last elements to determine sorting direction
      first_elem = *input_array;
      last_elem = input_array[array_len - 1];
      
      // Perform an insertion sort on the allocated buffer
      for (i = 1; i != array_len; i++) {
        current_val = ((long *)sorted_array)[i];
        j = i - 1;
        
        // Determine sort order based on the parity of the sum of the first and last elements
        if (((int)first_elem + (int)last_elem & 1U) == 0) {
          // Sort in ascending order
          while (j >= 0 && current_val <= ((long *)sorted_array)[j]) {
            ((long *)sorted_array)[j + 1] = ((long *)sorted_array)[j];
            j--;
          }
        } else {
          // Sort in descending order
          while (j >= 0 && ((long *)sorted_array)[j] <= current_val) {
            ((long *)sorted_array)[j + 1] = ((long *)sorted_array)[j];
            j--;
          }
        }
        ((long *)sorted_array)[j + 1] = current_val;
      }
    }
  }
  
  // Return a structure containing the pointer to the sorted array and its length
  result_struct._0_8_ = sorted_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_array(undefined8 *input_array, long array_len)
{
  undefined1 result_struct [16];
  void *temp_buffer;
  long sorted_array = 0;
  long current_val, unused, j, i;
  undefined8 first_elem, last_elem;

  if (array_len != 0) {
    temp_buffer = malloc(array_len * 8);
    if (temp_buffer != (void *)0x0) {
      sorted_array = __memcpy_chk(temp_buffer, input_array, array_len * 8, array_len * 8);
      first_elem = *input_array;
      last_elem = input_array[array_len - 1];
      for (i = 1; i != array_len; i++) {
        current_val = ((long *)sorted_array)[i];
        j = i - 1;
        if (((int)first_elem + (int)last_elem & 1U) == 0) {
          while (j >= 0 && current_val <= ((long *)sorted_array)[j]) {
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
  result_struct._0_8_ = sorted_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
