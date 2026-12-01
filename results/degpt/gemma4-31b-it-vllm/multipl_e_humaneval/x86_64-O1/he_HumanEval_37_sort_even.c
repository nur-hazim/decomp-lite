\*
undefined1 [16] sort_even_indices(long param_1, ulong array_len)
{
  void *result_array = NULL; // Pointer for the final result array
  void *even_buffer = NULL;    // Temporary buffer for sorting
  undefined1 result_struct [16];

  if (array_len != 0) {
    // Allocate memory for the result array and a temporary buffer for even-indexed elements
    result_array = malloc(array_len * 8);
    even_buffer = malloc(((array_len + 1) >> 1) * 8);

    // Handle allocation failure
    if (result_array == NULL || even_buffer == NULL) {
      free(result_array);
      free(even_buffer);
      result_array = NULL;
      array_len = 0;
    } else {
      // Extract elements at even indices from param_1 into the temporary buffer
      ulong idx = 0;
      ulong even_idx = 0;
      do {
        if ((idx & 1) == 0) {
          ((long *)even_buffer)[even_idx++] = ((long *)input_array)[idx];
        }
        idx++;
      } while (idx != array_len);

      // Sort the extracted even-indexed elements using Insertion Sort
      ulong even_count = (array_len + 1) >> 1;
      if (array_len + 1 > 3) {
        for (ulong i = 0; i < even_count; i++) {
          long val = ((long *)even_buffer)[i + 1];
          long j = i;
          while (j > 0 && ((long *)even_buffer)[j - 1] > val) {
            ((long *)even_buffer)[j] = ((long *)even_buffer)[j - 1];
            j--;
          }
          ((long *)even_buffer)[j] = val;
        }
      }

      // Reconstruct the array: place sorted elements at even indices and original elements at odd indices
      ulong out_idx = 0;
      ulong sorted_idx = 0;
      do {
        undefined8 current_val;
        if ((out_idx & 1) == 0) {
          current_val = ((undefined8 *)even_buffer)[sorted_idx++]; // Use sorted value
        } else {
          current_val = ((undefined8 *)input_array)[out_idx]; // Use original value
        }
        ((undefined8 *)result_array)[out_idx++] = current_val;
      } while (out_idx != array_len);

      free(even_buffer); // Clean up temporary buffer
    }
  }

  // Return a structure containing the pointer to the new array and its length
  result_struct._0_8_ = result_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_even_indices(long input_array, ulong array_len)
{
  void *result_array = NULL;
  void *even_buffer = NULL;
  undefined1 result_struct [16];

  if (array_len != 0) {
    result_array = malloc(array_len * 8);
    even_buffer = malloc(((array_len + 1) >> 1) * 8);

    if (result_array == NULL || even_buffer == NULL) {
      free(result_array);
      free(even_buffer);
      result_array = NULL;
      array_len = 0;
    } else {
      ulong idx = 0;
      ulong even_idx = 0;
      do {
        if ((idx & 1) == 0) {
          ((long *)even_buffer)[even_idx++] = ((long *)input_array)[idx];
        }
        idx++;
      } while (idx != array_len);

      ulong even_count = (array_len + 1) >> 1;
      if (array_len + 1 > 3) {
        for (ulong i = 0; i < even_count; i++) {
          long val = ((long *)even_buffer)[i + 1];
          long j = i;
          while (j > 0 && ((long *)even_buffer)[j - 1] > val) {
            ((long *)even_buffer)[j] = ((long *)even_buffer)[j - 1];
            j--;
          }
          ((long *)even_buffer)[j] = val;
        }
      }

      ulong out_idx = 0;
      ulong sorted_idx = 0;
      do {
        undefined8 current_val;
        if ((out_idx & 1) == 0) {
          current_val = ((undefined8 *)even_buffer)[sorted_idx++];
        } else {
          current_val = ((undefined8 *)input_array)[out_idx];
        }
        ((undefined8 *)result_array)[out_idx++] = current_val;
      } while (out_idx != array_len);

      free(even_buffer);
    }
  }

  result_struct._0_8_ = result_array;
  result_struct._8_8_ = array_len;
  return result_struct;
}
