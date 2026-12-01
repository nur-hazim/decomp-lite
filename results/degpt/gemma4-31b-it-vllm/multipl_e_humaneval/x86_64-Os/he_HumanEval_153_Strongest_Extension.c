char * find_best_string_with_prefix(char *prefix, long string_array, ulong array_size)
{
  char *best_string = (char *)0x0;
  int max_score = 0;

  // Validate input parameters: prefix string, array pointer, and element count
  if (prefix != (char *)0x0 && string_array != 0 && array_size != 0) {
    // Iterate through the array of strings
    for (ulong index = 0; index < array_size; ++index) {
      // Dereference the pointer to get the current string (assuming 64-bit pointers)
      char *current_string = *(char **)(string_array + index * 8);
      if (current_string != (char *)0x0) {
        int positive_count = 0;
        int negative_count = 0;
        // Analyze characters in the current string
        for (char *char_ptr = current_string; *char_ptr != '\0'; ++char_ptr) {
          // Check if character falls within specific numeric/symbolic ranges
          if ((unsigned char)(*char_ptr + 0xbf) < 0x1a) {
            positive_count++;
          } else if ((unsigned char)(*char_ptr + 0x9f) < 0x1a) {
            negative_count++;
          }
        }
        // Calculate a score based on the character counts
        int current_score = positive_count - negative_count;
        // Track the string with the highest score
        if (current_score > max_score) {
          max_score = current_score;
          best_string = current_string;
        }
      }
    }

    // If a suitable string was found, concatenate it with the prefix
    if (best_string != (char *)0x0) {
      size_t prefix_len = strlen(prefix);
      size_t best_string_len = strlen(best_string);
      // Allocate memory for: prefix + '.' + best_string + null terminator
      size_t total_size = prefix_len + best_string_len + 2;
      char *final_string = malloc(total_size);
      if (final_string != (char *)0x0) {
        // Copy prefix to the start of the buffer
        __memcpy_chk(final_string, prefix, prefix_len, total_size);
        // Insert separator dot
        final_string[prefix_len] = '.';
        // Append the best string found
        __memcpy_chk(final_string + prefix_len + 1, best_string, best_string_len, total_size - (prefix_len + 1));
        // Null-terminate the final string
        final_string[prefix_len + best_string_len + 1] = '\0';
        return final_string;
      }
    }
  }
  return (char *)0x0;
}
