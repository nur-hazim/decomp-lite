void * find_and_concatenate_longest_string(char *prefix, long string_array, ulong array_size)
{
  char *longest_string = (char *)0x0;
  int max_length = 0;

  // Validate input parameters: prefix string, array pointer, and element count
  if (prefix != (char *)0x0 && string_array != 0 && array_size != 0) {
    // Iterate through the array of strings
    for (ulong index = 0; index < array_size; index++) {
      // Dereference the pointer array to get the current string
      char *current_string = *(char **)(string_array + index * 8);
      if (current_string != (char *)0x0) {
        int current_length = 0;
        int skip_count = 0;
        char *p = current_s;

        // Calculate custom length of the string, skipping the first character
        if (*p != '\0') {
          p++;
          while (*p != '\0') {
            // Perform character range checks to determine if character should be counted
            if ((unsigned char)(*p + 0xbf) > 0x19) {
              skip_count += ((unsigned char)(*p + 0x9f) < 0x1a);
              p++;
              if (*p == '\0') break;
            } else {
              p++;
              current_len++;
            }
          }
          current_len -= skip_count;
        }

        // Track the string with the maximum calculated length
        if (current_len > max_len) {
          max_len = current_len;
          longest_s = current_s;
        }
      }
    }

    // If a valid longest string was found, concatenate it with the prefix
    if (longest_s != (char *)0x0) {
      size_t s1 = strlen(param_1);
      size_t s2 = strlen(longest_s);
      size_t total_size = s1 + s2 + 2; // Space for prefix, dot, suffix, and null terminator
      void *res = malloc(total_size);
      if (res != (void *)0x0) {
        // Copy prefix string
        __memcpy_chk(res, param_1, s1, total_size);
        // Insert separator dot
        ((char *)res)[s1] = '.';
        // Copy the longest string found
        __memcpy_chk((char *)res + s1 + 1, longest_s, s2, total_size - s1 - 1);
        // Null-terminate the resulting string
        ((char *)res)[s1 + s2 + 1] = 0;
        return res;
      }
    }
  }
  return (void *)0x0;
}
