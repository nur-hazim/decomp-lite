\*
undefined1 [16] filter_strings_by_substring(long param_1, ulong list_size, char *search_term)
{
  undefined1 result_struct [16];
  void *filtered_list;
  long match_count = 0;

  filtered_list = (void *)0x0;

  // Check if the list size is non-zero and the search string is not null
  if (list_size != 0 && search_term != (char *)0x0) {
    // Allocate memory for a new array of pointers (param_2 * 8 bytes)
    filtered_list = malloc(list_size << 3);
    if (filtered_list != (void *)0x0) {
      // Iterate through the input array of strings
      for (ulong index = 0; index < list_size; index++) {
        char *current_string = *(char **)(input_strings + index * 8);
        // If string exists and contains the substring param_3
        if (current_string != (char *)0x0 && strstr(current_string, search_term) != (char *)0x0) {
          // Copy the pointer to the result array and increment match count
          *(undefined8 *)(match_count * 8 + (long)filtered_list) = *(undefined8 *)(input_strings + index * 8);
          match_count++;
        }
      }
      // Free allocated memory if no matches were found
      if (match_count == 0) {
        free(filtered_list);
        filtered_list = (void *)0x0;
      }
    }
  }

  // Pack the resulting pointer and the match count into the return structure
  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_strings_by_substring(long input_strings, ulong list_size, char *search_term)
{
  undefined1 result_struct [16];
  void *filtered_list;
  long match_count = 0;

  filtered_list = (void *)0x0;

  if (list_size != 0 && search_term != (char *)0x0) {
    filtered_list = malloc(list_size << 3);
    if (filtered_list != (void *)0x0) {
      for (ulong index = 0; index < list_size; index++) {
        char *current_string = *(char **)(input_strings + index * 8);
        if (current_string != (char *)0x0 && strstr(current_string, search_term) != (char *)0x0) {
          *(undefined8 *)(match_count * 8 + (long)filtered_list) = *(undefined8 *)(input_strings + index * 8);
          match_count++;
        }
      }
      if (match_count == 0) {
        free(filtered_list);
        filtered_list = (void *)0x0;
      }
    }
  }

  result_struct._0_8_ = filtered_list;
  result_struct._8_8_ = match_count;
  return result_struct;
}
