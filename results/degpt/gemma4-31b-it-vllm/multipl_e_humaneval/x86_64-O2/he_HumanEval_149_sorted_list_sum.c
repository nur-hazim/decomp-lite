\*
undefined1 [16] filter_and_sort_strings(long param_1, ulong array_size)
{
  void *filtered_array;
  size_t filtered_count = 0;
  void *result_ptr = (void *)0x0;
  undefined1 result_struct [16];

  // Check if input array pointer and element count are valid
  if (input_array != 0 && array_size != 0) {
    // Allocate memory for a new array of pointers (8 bytes per pointer)
    filtered_array = malloc(array_size * 8);
    if (filtered_array != (void *)0x0) {
      // Iterate through the input array
      for (ulong i = 0; i < array_size; i++) {
        char *current_string = *(char **)(input_array + i * 8);
        // Filter: keep strings that are not null and have an even length
        if (current_string != (char *)0x0 && (strlen(current_string) & 1) == 0) {
          *(char **)((long)filtered_array + filtered_count * 8) = current_string;
          filtered_count++;
        }
      }
      
      // If no strings matched the criteria, free the allocated memory
      if (filtered_count == 0) {
        free(filtered_array);
      } else {
        // Sort the filtered array using a custom comparison function
        qsort(filtered_array, filtered_count, 8, compare_strings);
        result_ptr = filtered_array;
      }
    }
  }

  // Pack the resulting pointer and the count of elements into a 16-byte return structure
  result_struct._0_8_ = result_ptr;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_strings(long input_array, ulong array_size)
{
  void *filtered_array;
  size_t filtered_count = 0;
  void *result_ptr = (void *)0x0;
  undefined1 result_struct [16];

  if (input_array != 0 && array_size != 0) {
    filtered_array = malloc(array_size * 8);
    if (filtered_array != (void *)0x0) {
      for (ulong i = 0; i < array_size; i++) {
        char *current_string = *(char **)(input_array + i * 8);
        if (current_string != (char *)0x0 && (strlen(current_string) & 1) == 0) {
          *(char **)((long)filtered_array + filtered_count * 8) = current_string;
          filtered_count++;
        }
      }
      if (filtered_count == 0) {
        free(filtered_array);
      } else {
        qsort(filtered_array, filtered_count, 8, compare_strings);
        result_ptr = filtered_array;
      }
    }
  }

  result_struct._0_8_ = result_ptr;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
