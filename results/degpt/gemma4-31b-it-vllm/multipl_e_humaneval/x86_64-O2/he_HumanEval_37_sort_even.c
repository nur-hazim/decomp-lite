\*
undefined1 [16] sort_even_indices(long param_1, ulong array_size)
{
  void *result_array = (void *)0x0;
  void *temp_buffer = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate memory for the result array and a temporary buffer for sorting
    result_array = malloc(array_size * 8);
    ulong even_count = (array_size + 1) >> 1; // Calculate number of elements at even indices
    temp_buffer = malloc(even_count * 8);

    if (result_array != (void *)0x0 && temp_buffer != (void *)0x0) {
      long *temp_ptr = (long *)temp_buffer;
      long *input_ptr = (long *)input_array;
      
      // Extract elements from even indices of the input array into the temporary buffer
      ulong index = 0;
      long even_idx = 0;
      do {
        if ((index & 1) == 0) {
          temp_ptr[even_idx++] = input_ptr[index];
        }
        index++;
      } while (index != array_size);

      // Sort the extracted even-index elements using Insertion Sort
      if (even_count > 1) {
        for (index = 0; index < even_count - 1; index++) {
          long current_val = temp_ptr[index + 1];
          long *sort_ptr = &temp_ptr[index];
          int i = (int)index;
          while (i >= 0 && *sort_ptr > current_val) {
            sort_ptr[1] = *sort_ptr;
            sort_ptr--;
            i--;
          }
          sort_ptr[1] = current_val;
        }
      }

      // Merge sorted even-index elements back with original odd-index elements
      long *result_ptr = (long *)result_array;
      even_count = 0;
      even_idx = 0;
      while (even_count < array_size) {
        if ((even_count & 1) == 0) {
          result_ptr[even_count] = temp_ptr[even_idx++]; // Place sorted element
          even_count++;
        } else {
          result_ptr[even_count] = input_ptr[even_count]; // Keep original odd-index element
          even_count++;
        }
      }
      free(temp_buffer);
      temp_buffer = (void *)0x0;
    } else {
      // Handle allocation failure
      if (result_array) free(result_array);
      if (temp_buffer) free(temp_buffer);
      result_array = (void *)0x0;
      temp_buffer = (void *)0x0;
      array_size = 0;
    }
  }

  if (temp_buffer) free(temp_buffer);
  
  // Return a structure containing the pointer to the modified array and its size
  result_struct._0_8_ = result_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_even_indices(long input_array, ulong array_size)
{
  void *result_array = (void *)0x0;
  void *temp_buffer = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    result_array = malloc(array_size * 8);
    ulong even_count = (array_size + 1) >> 1;
    temp_buffer = malloc(even_count * 8);

    if (result_array != (void *)0x0 && temp_buffer != (void *)0x0) {
      long *temp_ptr = (long *)temp_buffer;
      long *input_ptr = (long *)input_array;
      
      ulong index = 0;
      long even_idx = 0;
      do {
        if ((index & 1) == 0) {
          temp_ptr[even_idx++] = input_ptr[index];
        }
        index++;
      } while (index != array_size);

      if (even_count > 1) {
        for (index = 0; index < even_count - 1; index++) {
          long current_val = temp_ptr[index + 1];
          long *sort_ptr = &temp_ptr[index];
          int i = (int)index;
          while (i >= 0 && *sort_ptr > current_val) {
            sort_ptr[1] = *sort_ptr;
            sort_ptr--;
            i--;
          }
          sort_ptr[1] = current_val;
        }
      }

      long *result_ptr = (long *)result_array;
      even_count = 0;
      even_idx = 0;
      while (even_count < array_size) {
        if ((even_count & 1) == 0) {
          result_ptr[even_count] = temp_ptr[even_idx++];
          even_count++;
        } else {
          result_ptr[even_count] = input_ptr[even_count];
          even_count++;
        }
      }
      free(temp_buffer);
      temp_buffer = (void *)0x0;
    } else {
      if (result_array) free(result_array);
      if (temp_buffer) free(temp_buffer);
      result_array = (void *)0x0;
      temp_buffer = (void *)0x0;
      array_size = 0;
    }
  }

  if (temp_buffer) free(temp_buffer);
  result_struct._0_8_ = result_array;
  result_struct._8_8_ = array_size;
  return result_struct;
}
