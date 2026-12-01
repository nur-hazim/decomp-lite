\*
undefined1 [16] filter_and_sort_even_strings(long param_1, ulong input_count)
{
  undefined1 result_pair [16];
  void *filtered_list = NULL;
  size_t filtered_count = 0;

  // Ensure input array and size are valid
  if (input_strings != 0 && input_count != 0) {
    // Allocate memory for a new array of pointers (param_2 * 8 bytes)
    filtered_list = malloc(input_count << 3);
    if (filtered_list != NULL) {
      // Iterate through the input array of strings
      for (ulong i = 0; i < input_count; i++) {
        char *str = *(char **)(input_strings + i * 8);
        // Filter: keep strings that are not NULL and have an even length
        if (str != NULL && (strlen(str) & 1) == 0) {
          *(void **)((long)filtered_list + filtered_count * 8) = str;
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

  // Return a structure/pair containing the pointer to the new array and its size
  result_pair._0_8_ = filtered_list;
  result_pair._8_8_ = filtered_count;
  return result_pair;
}
*\ 
 

undefined1 [16] filter_and_sort_even_strings(long input_strings, ulong input_count)
{
  undefined1 result_pair [16];
  void *filtered_list = NULL;
  size_t filtered_count = 0;

  if (input_strings != 0 && input_count != 0) {
    filtered_list = malloc(input_count << 3);
    if (filtered_list != NULL) {
      for (ulong i = 0; i < input_count; i++) {
        char *str = *(char **)(input_strings + i * 8);
        if (str != NULL && (strlen(str) & 1) == 0) {
          *(void **)((long)filtered_list + filtered_count * 8) = str;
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

  result_pair._0_8_ = filtered_list;
  result_pair._8_8_ = filtered_count;
  return result_pair;
}
