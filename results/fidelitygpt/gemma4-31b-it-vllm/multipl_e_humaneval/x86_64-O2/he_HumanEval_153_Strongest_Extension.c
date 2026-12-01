void *find_longest_string_and_concat(char *prefix, char **string_array, unsigned long array_size)
{
  void *result = NULL;
  char *longest_str = NULL;
  int max_len = 0;
  unsigned long i;

  if (prefix != NULL && string_array != NULL && array_size != 0) {
    for (i = 0; i < array_size; ++i) {
      char *current_str = string_array[i]; // fixed I1
      if (current_str != NULL) {
        int current_len = 0;
        int skip_count = 0;
        char *ptr = current_str;

        if (*ptr != '\0') {
          ptr++; // Skip first char
          while (*ptr != '\0') {
            // Simplified logic for character filtering/counting
            if ((unsigned char)*ptr + 0xbf > 0x19) { 
              if ((unsigned char)*ptr + 0x9f < 0x1a) {
                skip_count++;
              }
              ptr++;
              if (*ptr == '\0') break; // fixed I3
            } else {
              ptr++;
              current_len++;
            }
          }
          current_len = current_len - skip_count;
        }

        if (current_len > max_len) {
          max_len = current_len;
          longest_str = current_str;
        }
      }
    }

    if (longest_str != NULL) {
      size_t prefix_len = strlen(prefix); // fixed I4
      size_t longest_len = strlen(longest_str); // fixed I4
      size_t total_size = prefix_len + longest_len + 2;
      result = malloc(total_size);
      if (result != NULL) {
        char *dest = (char *)result;
        memcpy(dest, prefix, prefix_len);
        dest[prefix_len] = '.'; // fixed I1, I2
        memcpy(dest + prefix_len + 1, longest_str, longest_len); // fixed I1
        dest[prefix_len + longest_len + 1] = '\0'; // fixed I1
      }
    }
  }
  return result;
} // fixed
