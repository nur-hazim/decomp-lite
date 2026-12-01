\*
undefined1 [16] filter_strings_by_prefix(undefined8 *string_array, long array_size, char *prefix)
{
  undefined1 result_struct [16]; // Return structure to hold pointer and count
  void *matched_strings = (void *)0x0;
  long match_count = 0;

  // Ensure the search string is not null
  if (prefix != (char *)0x0) {
    size_t prefix_len = strlen(prefix);
    
    // First pass: Count how many strings in the array start with param_3
    for (long i = 0; i < array_size; i++) {
      if (string_array[i] != (undefined8)0x0) {
        if (strncmp((char *)string_array[i], prefix, prefix_len) == 0) {
          match_count++;
        }
      }
    }

    // If matches were found, allocate memory for the resulting list of pointers
    if (match_count > 0) {
      matched_strings = malloc(match_count * 8);
      if (matched_strings != (void *)0x0) {
        long j = 0;
        // Second pass: Populate the allocated memory with pointers to matching strings
        for (long i = 0; i < array_size; i++) {
          if (string_array[i] != (undefined8)0x0 && strncmp((char *)string_array[i], prefix, prefix_len) == 0) {
            ((char **)matched_strings)[j++] = (char *)string_array[i];
          }
        }
      }
    }
  }

  // Pack the resulting pointer and the match count into the return structure
  result_struct._0_8_ = matched_strings;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_strings_by_prefix(undefined8 *string_array, long array_size, char *prefix)
{
  undefined1 result_struct [16];
  void *matched_strings = (void *)0x0;
  long match_count = 0;

  if (prefix != (char *)0x0) {
    size_t prefix_len = strlen(prefix);
    for (long i = 0; i < array_size; i++) {
      if (string_array[i] != (undefined8)0x0) {
        if (strncmp((char *)string_array[i], prefix, prefix_len) == 0) {
          match_count++;
        }
      }
    }

    if (match_count > 0) {
      matched_strings = malloc(match_count * 8);
      if (matched_strings != (void *)0x0) {
        long j = 0;
        for (long i = 0; i < array_size; i++) {
          if (string_array[i] != (undefined8)0x0 && strncmp((char *)string_array[i], prefix, prefix_len) == 0) {
            ((char **)matched_strings)[j++] = (char *)string_array[i];
          }
        }
      }
    }
  }

  result_struct._0_8_ = matched_strings;
  result_struct._8_8_ = match_count;
  return result_struct;
}
