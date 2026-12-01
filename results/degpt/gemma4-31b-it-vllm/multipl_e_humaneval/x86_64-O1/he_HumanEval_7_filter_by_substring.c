\*
undefined1 [16] filter_strings_by_substring(long param_1, ulong array_length, char *search_term)
{
  void *result_array = NULL;
  long match_count = 0;
  undefined1 result_struct [16];

  // Ensure search string and array length are valid
  if (search_term != NULL && array_length != 0) {
    // Allocate memory for a new array of pointers (8 bytes per pointer)
    result_array = malloc(array_length * 8);
    if (result_array != NULL) {
      // Iterate through the input array of strings
      for (ulong i = 0; i < array_length; i++) {
        // Retrieve the string pointer from the input array
        char *current_string = *(char **)(string_array + i * 8);
        
        // Check if string exists and contains the search substring
        if (current_string != NULL && strstr(current_string, search_term) != NULL) {
          // Store the matching string pointer in the result array
          *(char **)((long)result_array + match_count * 8) = current_string;
          match_count++;
        }
      }
      // Free allocated memory if no matches were found
      if (match_count == 0) {
        free(result_array);
        result_array = NULL;
      }
    }
  }

  // Pack the result pointer and the match count into the return structure
  result_struct._0_8_ = result_array;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_strings_by_substring(long string_array, ulong array_length, char *search_term)
{
  void *result_array = NULL;
  long match_count = 0;
  undefined1 result_struct [16];

  if (search_term != NULL && array_length != 0) {
    result_array = malloc(array_length * 8);
    if (result_array != NULL) {
      for (ulong i = 0; i < array_length; i++) {
        char *current_string = *(char **)(string_array + i * 8);
        if (current_string != NULL && strstr(current_string, search_term) != NULL) {
          *(char **)((long)result_array + match_count * 8) = current_string;
          match_count++;
        }
      }
      if (match_count == 0) {
        free(result_array);
        result_array = NULL;
      }
    }
  }

  result_struct._0_8_ = result_array;
  result_struct._8_8_ = match_count;
  return result_struct;
}
