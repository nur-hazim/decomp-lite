void * find_best_suffix_and_concatenate(char *prefix, long string_array, ulong array_size)
{
  char *best_suffix = (char *)0x0; // Pointer to store the string with the highest score
  int max_score = 0;        // Tracks the maximum difference found

  // Validate input parameters: prefix string, array base address, and element count
  if (prefix != (char *)0x0 && string_array != 0 && array_size != 0) {
    // Iterate through the array of string pointers
    for (ulong idx = 0; idx < array_size; ++idx) {
      char *current_string = *(char **)(string_array + idx * 8); // Access string pointer at index i (8-byte alignment)
      if (current_string != (char *)0x0) {
        int count_set1 = 0; // Counter for first character set
        int count_set2 = 0; // Counter for second character set
        char *ptr = current_string;
        
        // Scan the current string until the null terminator
        do {
          char current_char = *ptr;
          // Check if character falls within specific ASCII ranges via offset addition
          if ((unsigned char)(current_char + 0xbf) < 0x1a) {
            count_set1++;
          } else if ((unsigned char)(current_char + 0x9f) < 0x1a) {
            count_set2++;
          }
          ptr++;
        } while (*ptr != '\0');

        // Update the best candidate string if the current difference is the new maximum
        if (count_set1 - count_set2 > max_score) {
          max_score = count_set1 - count_set2;
          best_suffix = current_string;
        }
      }
    }

    // If a suitable string was found, concatenate it with the prefix
    if (best_suffix != (char *)0x0) {
      size_t prefix_len = strlen(prefix);
      size_t suffix_len = strlen(best_suffix);
      size_t total_size = prefix_len + suffix_len + 2; // Space for prefix, dot separator, suffix, and null terminator
      
      void *result_buffer = malloc(total_size);
      if (result_buffer != (void *)0x0) {
        // Copy prefix string
        __memcpy_chk(result_buffer, prefix, prefix_len, total_size);
        // Insert dot separator
        ((char *)result_buffer)[prefix_len] = '.';
        // Copy the selected suffix string
        __memcpy_chk((char *)result_buffer + prefix_len + 1, best_suffix, suffix_len, total_size - prefix_len - 1);
        // Null-terminate the resulting string
        ((char *)result_buffer)[prefix_len + suffix_len + 1] = 0;
        return result_buffer;
      }
    }
  }
  return (void *)0x0; // Return NULL if no valid string was found or allocation failed
}
