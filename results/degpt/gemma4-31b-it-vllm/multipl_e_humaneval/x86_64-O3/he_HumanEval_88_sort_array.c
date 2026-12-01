\*
undefined1 [16] sort_array(undefined8 *input_array, long array_len)
{
  long *sorted_array = (long *)0x0;
  undefined1 result_struct [16];

  // Check if the input array length is non-zero
  if (array_len != 0) {
    size_t buffer_size = array_len * 8;
    void *temp_buffer = malloc(buffer_size); // Allocate memory for a copy of the array
    if (temp_buffer != (void *)0x0) {
      // Copy input data to the newly allocated buffer
      sorted_array = (long *)__memcpy_chk(temp_buffer, input_array, buffer_size, buffer_size);
      
      // Store the first and last elements to determine sorting direction
      undefined8 first_elem = *input_array;
      undefined8 last_elem = input_array[array_len - 1];
      
      if (array_len != 1) {
        // Perform Insertion Sort
        for (long i = 1; i < array_len; i++) {
          long current_val = sorted_array[i];
          long j = 0;
          long *insert_ptr = &sorted_array[i];
          
          // Determine sort order based on the parity of the sum of first and last elements
          if (((int)first_elem + (int)last_elem & 1U) == 0) {
            // Sort in ascending order
            while (j < i && insert_ptr[-1] > current_val) {
              insert_ptr[0] = insert_ptr[-1];
              insert_ptr--;
              j++;
            }
          } else {
            // Sort in descending order
            while (j < i && insert_ptr[-1] < current_val) {
              insert_ptr[0] = insert_ptr[-1];
              insert_ptr--;
              j++;
            }
          }
          *insert_ptr = current_val; // Place the element in its sorted position
        }
      }
    }
  }

  // Pack the pointer to the sorted array and the length into the return structure
  result_struct._0_8_ = sorted_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_array(undefined8 *input_array, long array_len)
{
  long *sorted_array = (long *)0x0;
  undefined1 result_struct [16];

  if (array_len != 0) {
    size_t buffer_size = array_len * 8;
    void *temp_buffer = malloc(buffer_size);
    if (temp_buffer != (void *)0x0) {
      sorted_array = (long *)__memcpy_chk(temp_buffer, input_array, buffer_size, buffer_size);
      undefined8 first_elem = *input_array;
      undefined8 last_elem = input_array[array_len - 1];
      
      if (array_len != 1) {
        for (long i = 1; i < array_len; i++) {
          long current_val = sorted_array[i];
          long j = 0;
          long *insert_ptr = &sorted_array[i];
          
          if (((int)first_elem + (int)last_elem & 1U) == 0) {
            while (j < i && insert_ptr[-1] > current_val) {
              insert_ptr[0] = insert_ptr[-1];
              insert_ptr--;
              j++;
            }
          } else {
            while (j < i && insert_ptr[-1] < current_val) {
              insert_ptr[0] = insert_ptr[-1];
              insert_ptr--;
              j++;
            }
          }
          *insert_ptr = current_val;
        }
      }
    }
  }

  result_struct._0_8_ = sorted_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
