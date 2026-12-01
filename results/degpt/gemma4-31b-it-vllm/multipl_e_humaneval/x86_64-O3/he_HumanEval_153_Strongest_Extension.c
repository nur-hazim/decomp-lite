void * find_and_concatenate_longest_string(char *prefix, long string_array, ulong array_size)
{
  char *longest_string = (char *)0x0;
  int max_length = 0;

  // Validate input parameters: prefix string, array pointer, and element count
  if (prefix != (char *)0x0 && string_array != 0 && array_size != 0) {
    // Iterate through the array of strings
    for (ulong index = 0; index < array_size; index++) {
      // Dereference the pointer to get the current string from the array
      char *current_string = *(char **)(string_array + index * 8);
      if (current_string != (char *)0x0) {
        int current_length = 0;
        int skip_count = 0;
        char *ptr = current_string;

        // Calculate a custom length for the current string
        if (*ptr != '\0') {
          ptr++; // Skip first character
          while (*ptr != '\0') {
            // Check if character falls within specific byte ranges (likely filtering non-printable/special chars)
            if ((unsigned char)*ptr + 0xbf > 0x19) {
              if ((unsigned char)*ptr + 0x9f < 0x1a) skip_count++;
              ptr++;
            } else {
              ptr++;
              current_length++;
            }
          }
          current_length -= skip_count;
        }

        // Track the string with the maximum calculated length
        if (current_length > max_length) {
          max_length = current_length;
          longest_string = current_string;
        }
      }
    }

    // If a valid longest string was found, concatenate it with the prefix
    if (longest_string != (char *)0x0) {
      size_t prefix_len = strlen(prefix);
      size_t longest_str_len = strlen(longest_string);
      // Allocate memory for: prefix + '.' + longest_string + null terminator
      size_t buffer_size = prefix_len + longest_str_len + 2;
      void *result_buffer = malloc(buffer_size);
      if (result_buffer != (void *)0x0) {
        // Copy prefix string
        __memcpy_chk(result_buffer, prefix, prefix_len, buffer_size);
        // Insert separator dot
        ((char *)result_buffer)[prefix_len] = '.';
        // Copy the longest string found
        __memcpy_chk((char *)result_buffer + prefix_len + 1, longest_string, longest_str_len, buffer_size - prefix_len - 1);
        // Null-terminate the resulting string
        ((char *)result_buffer)[prefix_len + longest_str_len + 1] = '\0';
        return result_buffer;
      }
    }
  }
  return (void *)0x0;
}
