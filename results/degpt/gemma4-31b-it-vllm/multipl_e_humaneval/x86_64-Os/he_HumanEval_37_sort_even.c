\*
undefined1 [16] sort_even_indices(long param_1, ulong array_size)
{
  void *result_array;
  void *even_elements_buffer;
  ulong i;
  ulong even_count;
  undefined1 result_struct [16];

  // Check if the input size is valid
  if (array_size != 0) {
    // Allocate memory for the result array and a temporary buffer for even-indexed elements
    result_array = malloc(array_size * 8);
    even_count = (array_size + 1) >> 1; // Calculate number of elements at even indices
    even_elements_buffer = malloc(even_count * 8);

    if (result_array != NULL && even_elements_buffer != NULL) {
      long buffer_idx = 0;
      // Extract elements from even indices (0, 2, 4...) into the temporary buffer
      for (i = 0; i < array_size; i++) {
        if ((i & 1) == 0) {
          ((long *)even_elements_buffer)[buffer_idx++] = ((long *)input_array)[i];
        }
      }

      // Sort the extracted even-indexed elements using Insertion Sort
      for (i = 1; i < even_count; i++) {
        long current_val = ((long *)even_elements_buffer)[i];
        long i = i - 1;
        while (i >= 0 && ((long *)even_elements_buffer)[i] > current_val) {
          ((long *)even_elements_buffer)[i + 1] = ((long *)even_elements_buffer)[i];
          i--;
        }
        ((long *)even_elements_buffer)[i + 1] = current_val;
      }

      // Reconstruct the array: place sorted elements back into even indices, keep odd indices unchanged
      long sorted_idx = 0;
      for (even_count = 0; even_count < array_size; even_count++) {
        if ((even_count & 1) == 0) {
          ((long *)result_array)[even_count] = ((long *)even_elements_buffer)[sorted_idx++];
        } else {
          ((long *)result_array)[even_count] = ((long *)input_array)[even_count];
        }
      }
      
      // Clean up temporary buffer and return a structure containing the pointer and size
      free(even_elements_buffer);
      result_struct._0_8_ = result_array;
      result_struct._8_8_ = array_size;
      return result_struct;
    }
    // Handle allocation failure
    if (result_array) free(result_array);
    if (even_elements_buffer) free(even_elements_buffer);
  }

  // Return empty structure if input was 0 or allocation failed
  result_struct._0_8_ = NULL;
  result_struct._8_8_ = 0;
  return result_struct;
}
*\ 
 

undefined1 [16] sort_even_indices(long input_array, ulong array_size)
{
  void *result_array;
  void *even_elements_buffer;
  ulong i;
  ulong even_count;
  undefined1 result_struct [16];

  if (array_size != 0) {
    result_array = malloc(array_size * 8);
    even_count = (array_size + 1) >> 1;
    even_elements_buffer = malloc(even_count * 8);

    if (result_array != NULL && even_elements_buffer != NULL) {
      long buffer_idx = 0;
      for (i = 0; i < array_size; i++) {
        if ((i & 1) == 0) {
          ((long *)even_elements_buffer)[buffer_idx++] = ((long *)input_array)[i];
        }
      }

      for (i = 1; i < even_count; i++) {
        long current_val = ((long *)even_elements_buffer)[i];
        long i = i - 1;
        while (i >= 0 && ((long *)even_elements_buffer)[i] > current_val) {
          ((long *)even_elements_buffer)[i + 1] = ((long *)even_elements_buffer)[i];
          i--;
        }
        ((long *)even_elements_buffer)[i + 1] = current_val;
      }

      long sorted_idx = 0;
      for (even_count = 0; even_count < array_size; even_count++) {
        if ((even_count & 1) == 0) {
          ((long *)result_array)[even_count] = ((long *)even_elements_buffer)[sorted_idx++];
        } else {
          ((long *)result_array)[even_count] = ((long *)input_array)[even_count];
        }
      }
      free(even_elements_buffer);
      result_struct._0_8_ = result_array;
      result_struct._8_8_ = array_size;
      return result_struct;
    }
    if (result_array) free(result_array);
    if (even_elements_buffer) free(even_elements_buffer);
  }

  result_struct._0_8_ = NULL;
  result_struct._8_8_ = 0;
  return result_struct;
}
