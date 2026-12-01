\*
undefined1 [16] filter_and_sort_strings(long param_1, ulong string_count)
{
  void *filtered_list = NULL;
  size_t filtered_count = 0;
  undefined1 result_struct [16];

  // Ensure input array pointer and element count are valid
  if (input_strings != 0 && string_count != 0) {
    // Allocate memory for a new array of pointers (8 bytes per pointer)
    filtered_list = malloc(string_count * 8);
    if (filtered_list != NULL) {
      // Iterate through the input array of strings
      for (ulong i = 0; i < string_count; i++) {
        char *current_string = *(char **)(input_strings + i * 8);
        // Filter: keep strings that are not NULL and have an even length
        if (current_string != NULL && (strlen(current_string) & 1) == 0) {
          *(char **)((long)filtered_list + filtered_count * 8) = current_string;
          filtered_count++;
        }
      }
      // If no strings matched the criteria, free the allocated memory
      if (filtered_count == 0) {
        free(filtered_list);
        filtered_list = NULL;
      } else {
        // Sort the filtered list of strings using a custom comparator
        qsort(filtered_list, filtered_count, 8, compare_strings);
      }
    }
  }

  // Pack the resulting pointer and the count of elements into the return structure
  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_strings(long input_strings, ulong string_count)
{
  void *filtered_list = NULL;
  size_t filtered_count = 0;
  undefined1 result_struct [16];

  if (input_strings != 0 && string_count != 0) {
    filtered_list = malloc(string_count * 8);
    if (filtered_list != NULL) {
      for (ulong i = 0; i < string_count; i++) {
        char *current_string = *(char **)(input_strings + i * 8);
        if (current_string != NULL && (strlen(current_string) & 1) == 0) {
          *(char **)((long)filtered_list + filtered_count * 8) = current_string;
          filtered_count++;
        }
      }
      if (filtered_count == 0) {
        free(filtered_list);
        filtered_list = NULL;
      } else {
        qsort(filtered_list, filtered_count, 8, compare_strings);
      }
    }
  }

  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
