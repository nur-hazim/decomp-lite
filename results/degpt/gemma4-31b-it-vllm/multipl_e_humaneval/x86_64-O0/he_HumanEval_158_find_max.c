char * find_string_with_most_unique_chars(long strings_array, ulong num_strings)
{
  char *result_string = (char *)0x0;
  int max_unique_count = -1;
  char *current_string;
  char char_seen[264]; // Buffer to track seen characters
  int current_unique_count;
  long index;

  // Validate input parameters (array pointer and element count)
  if (strings_array == 0 || num_strings == 0) {
    return (char *)0x0;
  }

  // Iterate through the array of strings
  for (index = 0; index < (long)num_strings; index++) {
    // Dereference the pointer to get the current string
    current_string = *(char **)(strings_array + index * 8);
    if (current_string != (char *)0x0) {
      // Reset character lookup table and counter for each string
      memset(char_seen, 0, sizeof(char_seen));
      current_unique_count = 0;

      // Count unique characters in the current string
      for (long j = 0; current_string[j] != '\0'; j++) {
        unsigned char c = (unsigned char)current_string[j];
        if (char_seen[c] != '\x01') {
          char_seen[c] = '\x01';
          current_unique_count++;
        }
      }

      // Update best_str if current string has more unique characters,
      // or if it has the same count but is lexicographically smaller
      if (result_string == (char *)0x0 || current_unique_count > max_unique_count || 
         (current_unique_count == max_unique_count && strcmp(current_string, result_string) < 0)) {
        max_unique_count = current_unique_count;
        result_string = current_string;
      }
    }
  }

  // Return null if no valid string was found
  if (result_string == (char *)0x0) {
    return (char *)0x0;
  }

  // Allocate memory and return a copy of the best string found
  char *copied_string = malloc(strlen(result_string) + 1);
  if (copied_string != (char *)0x0) {
    strcpy(copied_string, result_string);
  }
  return copied_string;
}
