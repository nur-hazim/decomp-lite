\*
undefined1 [16] sort_even_indices(long param_1, ulong array_size)
{
  void *result_ptr = (void *)0x0;
  void *temp_ptr = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate memory for the result array and a temporary sorting array
    result_ptr = malloc(array_size * 8);
    ulong even_count = (array_size + 1) >> 1; // Calculate size for elements at even indices
    temp_ptr = malloc(even_count * 8);

    if (result_ptr != (void *)0x0 && temp_ptr != (void *)0x0) {
      long *sorted_evens = (long *)temp_ptr;
      long even_idx = 0;
      
      // Extract elements from even indices of the input array
      for (ulong i = 0; i < array_size; i++) {
        if ((i & 1) == 0) {
          sorted_evens[even_idx++] = *(long *)(input_array + i * 8);
        }
      }

      // Sort the extracted even-index elements using Insertion Sort
      if (even_count > 1) {
        for (ulong i = 0; i < even_count - 1; i++) {
          long current_val = sorted_evens[i + 1];
          long *compare_ptr = &sorted_evens[i];
          int i = (int)i;
          while (i >= 0 && *compare_ptr > current_val) {
            compare_ptr[1] = *compare_ptr;
            compare_ptr--;
            i--;
          }
          compare_ptr[1] = current_val;
        }
      }

      // Merge sorted even-index elements back into the result array
      // while keeping odd-index elements in their original positions
      long *result_array = (long *)result_ptr;
      ulong res_idx = 0;
      long sorted_idx = 0;
      while (res_idx < array_size) {
        // Keep odd-indexed elements as they are
        while ((res_idx & 1) != 0 && res_idx < array_size) {
          result_array[res_idx] = *(long *)(input_array + res_idx * 8);
          res_idx++;
        }
        // Place sorted elements into even indices
        if (res_idx < array_size) {
          result_array[res_idx++] = sorted_evens[sorted_idx++];
        }
      }
      free(temp_ptr); // Clean up temporary sorting array
      temp_ptr = (void *)0x0;
    } else {
      // Handle allocation failure
      if (result_ptr) free(result_ptr);
      if (temp_ptr) free(temp_ptr);
      result_ptr = (void *)0x0;
      temp_ptr = (void *)0x0;
      array_size = 0;
    }
  }

  // Return a structure containing the pointer to the result and the size
  result_struct._0_8_ = result_ptr;
  result_struct._8_8_ = array_size;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_even_indices(long input_array, ulong array_size)
{
  void *result_ptr = (void *)0x0;
  void *temp_ptr = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    result_ptr = malloc(array_size * 8);
    ulong even_count = (array_size + 1) >> 1;
    temp_ptr = malloc(even_count * 8);

    if (result_ptr != (void *)0x0 && temp_ptr != (void *)0x0) {
      long *sorted_evens = (long *)temp_ptr;
      long even_idx = 0;
      for (ulong i = 0; i < array_size; i++) {
        if ((i & 1) == 0) {
          sorted_evens[even_idx++] = *(long *)(input_array + i * 8);
        }
      }

      if (even_count > 1) {
        for (ulong i = 0; i < even_count - 1; i++) {
          long current_val = sorted_evens[i + 1];
          long *compare_ptr = &sorted_evens[i];
          int i = (int)i;
          while (i >= 0 && *compare_ptr > current_val) {
            compare_ptr[1] = *compare_ptr;
            compare_ptr--;
            i--;
          }
          compare_ptr[1] = current_val;
        }
      }

      long *result_array = (long *)result_ptr;
      ulong res_idx = 0;
      long sorted_idx = 0;
      while (res_idx < array_size) {
        while ((res_idx & 1) != 0 && res_idx < array_size) {
          result_array[res_idx] = *(long *)(input_array + res_idx * 8);
          res_idx++;
        }
        if (res_idx < array_size) {
          result_array[res_idx++] = sorted_evens[sorted_idx++];
        }
      }
      free(temp_ptr);
      temp_ptr = (void *)0x0;
    } else {
      if (result_ptr) free(result_ptr);
      if (temp_ptr) free(temp_ptr);
      result_ptr = (void *)0x0;
      temp_ptr = (void *)0x0;
      array_size = 0;
    }
  }

  result_struct._0_8_ = result_ptr;
  result_struct._8_8_ = array_size;
  return result_struct;
}
