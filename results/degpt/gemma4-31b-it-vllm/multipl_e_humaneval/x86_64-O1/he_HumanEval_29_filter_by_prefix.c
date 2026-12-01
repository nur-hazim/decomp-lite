\*
undefined1 [16] filter_strings_by_prefix(undefined8 *string_array, long array_size, char *prefix)
{
  undefined1 result_struct [16];
  void *matches_buffer = (void *)0x0;
  long match_count = 0;
  size_t prefix_len;
  undefined8 *array_end;
  undefined8 *current_ptr;
  int cmp_result;

  // Validate input parameters: ensure search string and array size are provided
  if (prefix != (char *)0x0 && array_size != 0) {
    prefix_len = strlen(prefix);
    array_end = string_array + array_size; // Calculate end pointer of the array
    current_ptr = string_array;
    
    // First pass: Count occurrences of strings starting with param_3
    do {
      if ((char *)*current_ptr != (char *)0x0) {
        cmp_result = strncmp((char *)*current_ptr, prefix, prefix_len);
        match_count += (cmp_result == 0);
      }
      current_ptr++;
    } while (current_ptr != array_end);

    // If matches were found, allocate memory for the result list
    if (match_count != 0) {
      matches_buffer = malloc(match_count * 8);
      if (matches_buffer == (void *)0x0) {
        match_count = 0; // Handle allocation failure
      } else {
        long match_index = 0;
        // Second pass: Collect pointers to matching strings into the allocated buffer
        while (string_array != array_end) {
          char *current_string = (char *)*string_array;
          if (current_string != (char *)0x0 && strncmp(current_string, prefix, prefix_len) == 0) {
            *(char **)((long)matches_buffer + match_index * 8) = current_string;
            match_index++;
          }
          string_array++;
        }
      }
    }
  }

  // Pack the result pointer and the count into a 16-byte structure/array for return
  result_struct._0_8_ = matches_buffer;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_strings_by_prefix(undefined8 *string_array, long array_size, char *prefix)
{
  undefined1 result_struct [16];
  void *matches_buffer = (void *)0x0;
  long match_count = 0;
  size_t prefix_len;
  undefined8 *array_end;
  undefined8 *current_ptr;
  int cmp_result;

  if (prefix != (char *)0x0 && array_size != 0) {
    prefix_len = strlen(prefix);
    array_end = string_array + array_size;
    current_ptr = string_array;
    do {
      if ((char *)*current_ptr != (char *)0x0) {
        cmp_result = strncmp((char *)*current_ptr, prefix, prefix_len);
        match_count += (cmp_result == 0);
      }
      current_ptr++;
    } while (current_ptr != array_end);

    if (match_count != 0) {
      matches_buffer = malloc(match_count * 8);
      if (matches_buffer == (void *)0x0) {
        match_count = 0;
      } else {
        long match_index = 0;
        while (string_array != array_end) {
          char *current_string = (char *)*string_array;
          if (current_string != (char *)0x0 && strncmp(current_string, prefix, prefix_len) == 0) {
            *(char **)((long)matches_buffer + match_index * 8) = current_string;
            match_index++;
          }
          string_array++;
        }
      }
    }
  }

  result_struct._0_8_ = matches_buffer;
  result_struct._8_8_ = match_count;
  return result_struct;
}
