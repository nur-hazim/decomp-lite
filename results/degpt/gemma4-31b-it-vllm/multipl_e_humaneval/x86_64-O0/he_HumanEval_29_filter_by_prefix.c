\*
undefined1 [16] filter_strings_by_prefix(long param_1, ulong array_size, char *prefix)
{
  undefined1 result_struct [16];
  void *matches_array = (void *)0x0;
  long match_count = 0;

  // Check if the search string is not null
  if (prefix != (char *)0x0) {
    size_t prefix_len = strlen(prefix);
    
    // First pass: Count occurrences of strings starting with param_3 in the array
    for (ulong index = 0; index < array_size; index++) {
      char *current_string = *(char **)(string_array + index * 8);
      if (current_string != (char *)0x0 && strncmp(current_string, prefix, prefix_len) == 0) {
        match_count++;
      }
    }

    // If matches were found, allocate memory for the result array
    if (match_count != 0) {
      matches_array = malloc(match_count << 3); // Allocate count * 8 bytes
      if (matches_array != (void *)0x0) {
        long match_index = 0;
        // Second pass: Populate the allocated array with pointers to matching strings
        for (ulong index = 0; index < array_size; index++) {
          char *current_string = *(char **)(string_array + index * 8);
          if (current_string != (char *)0x0 && strncmp(current_string, prefix, prefix_len) == 0) {
            *(void **)((long)matches_array + (match_index++ * 8)) = current_string;
          }
        }
      } else {
        match_count = 0; // Reset count if allocation failed
      }
    }
  }

  // Pack the result pointer and the count into a 16-byte structure/return value
  result_struct._0_8_ = matches_array;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_strings_by_prefix(long string_array, ulong array_size, char *prefix)
{
  undefined1 result_struct [16];
  void *matches_array = (void *)0x0;
  long match_count = 0;

  if (prefix != (char *)0x0) {
    size_t prefix_len = strlen(prefix);
    for (ulong index = 0; index < array_size; index++) {
      char *current_string = *(char **)(string_array + index * 8);
      if (current_string != (char *)0x0 && strncmp(current_string, prefix, prefix_len) == 0) {
        match_count++;
      }
    }

    if (match_count != 0) {
      matches_array = malloc(match_count << 3);
      if (matches_array != (void *)0x0) {
        long match_index = 0;
        for (ulong index = 0; index < array_size; index++) {
          char *current_string = *(char **)(string_array + index * 8);
          if (current_string != (char *)0x0 && strncmp(current_string, prefix, prefix_len) == 0) {
            *(void **)((long)matches_array + (match_index++ * 8)) = current_string;
          }
        }
      } else {
        match_count = 0;
      }
    }
  }

  result_struct._0_8_ = matches_array;
  result_struct._8_8_ = match_count;
  return result_struct;
}
