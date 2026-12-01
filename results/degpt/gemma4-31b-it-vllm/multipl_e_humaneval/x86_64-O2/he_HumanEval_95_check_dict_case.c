char validate_string_ranges(void)
{
  char current_char;
  char *current_string;
  char range_found;
  long string_index;
  long string_array; // Pointer to an array of strings (char**)
  long string_count; // Number of strings in the array (count)

  // Check if the string array count is non-zero
  if (string_count != 0) {
    string_index = 0;
    // Iterate through the array of strings
    while ((current_string = *(char **)(string_array + string_index * 8), current_string != (char *)0x0 &&
           (current_char = *current_string, current_char != '\0'))) {
      range_found = '\0';
      do {
        current_string++;
        // Check if character falls within a specific range (offset 0xBF)
        if ((unsigned char)(current_char + 0xbf) < 0x1a) goto LAB_0010115c;
        // Check if character falls within a specific range (offset 0x9F)
        if ((unsigned char)(current_char + 0x9f) < 0x1a) {
          range_found = '\x01';
        }
        current_char = *current_string;
      } while (current_char != '\0');
      
      if (range_found == '\0') break;
      if (++string_index == string_count) return range_found;
    }

LAB_0010115c:
    string_index = 0;
    // Second pass: iterate through the array of strings again with different logic
    while ((current_string = *(char **)(string_array + string_index * 8), current_string != (char *)0x0 &&
           (current_char = *current_string, current_char != '\0'))) {
      range_found = '\0';
      do {
        current_string++;
        // Priority check for range 0x9F; return 0 immediately if found
        if ((unsigned char)(current_char + 0x9f) < 0x1a) return '\0';
        // Check for range 0xBF
        if ((unsigned char)(current_char + 0xbf) < 0x1a) {
          range_found = '\x01';
        }
        current_char = *current_string;
      } while (current_char != '\0');
      
      if (range_found == '\0') return '\0';
      if (++string_index == string_count) return range_found;
    }
  }
  return '\0'; // Default return if no conditions met
}
