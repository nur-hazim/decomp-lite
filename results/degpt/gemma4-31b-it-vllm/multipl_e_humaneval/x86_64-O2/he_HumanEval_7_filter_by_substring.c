\*
undefined1 [16] filter_strings_by_substring(long param_1, ulong array_size, char *search_term)
{
  void *filtered_results = (void *)0x0; // Pointer to store the resulting filtered array
  long match_count = 0;             // Counter for matches found
  undefined1 result_struct [16];     // Return structure (likely a pair of pointer and size)

  // Ensure search string and array size are valid
  if (search_term != (char *)0x0 && array_size != 0) {
    // Allocate memory for a new array of pointers (8 bytes per element)
    void *temp_buffer = malloc(array_size * 8);
    if (temp_buffer != (void *)0x0) {
      // Iterate through the input array of strings
      for (ulong i = 0; i < array_size; i++) {
        // Retrieve the string pointer from the input array
        char *current_string = *(char **)(string_array + i * 8);
        
        // Check if string exists and contains the substring param_3
        if (current_string != (char *)0x0 && strstr(current_string, search_term) != (char *)0x0) {
          // Store the matching string pointer in the new array
          *(char **)((long)temp_buffer + match_count * 8) = current_string;
          match_count++;
        }
      }
      
      // If matches were found, keep the allocated memory; otherwise, free it
      if (match_count != 0) {
        filtered_results = temp_buffer;
      } else {
        free(temp_buffer);
      }
    }
  }

  // Pack the resulting pointer and the count of matches into the return structure
  result_struct._0_8_ = filtered_results;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_strings_by_substring(long string_array, ulong array_size, char *search_term)
{
  void *filtered_results = (void *)0x0;
  long match_count = 0;
  undefined1 result_struct [16];

  if (search_term != (char *)0x0 && array_size != 0) {
    void *temp_buffer = malloc(array_size * 8);
    if (temp_buffer != (void *)0x0) {
      for (ulong i = 0; i < array_size; i++) {
        char *current_string = *(char **)(string_array + i * 8);
        if (current_string != (char *)0x0 && strstr(current_string, search_term) != (char *)0x0) {
          *(char **)((long)temp_buffer + match_count * 8) = current_string;
          match_count++;
        }
      }
      if (match_count != 0) {
        filtered_results = temp_buffer;
      } else {
        free(temp_buffer);
      }
    }
  }

  result_struct._0_8_ = filtered_results;
  result_struct._8_8_ = match_count;
  return result_struct;
}
