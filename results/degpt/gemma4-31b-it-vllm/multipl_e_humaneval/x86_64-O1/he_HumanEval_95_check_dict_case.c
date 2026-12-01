char validate_string_array(void)
{
  char *current_str;
  char status_flag;
  char current_char;
  long array_index;
  long string_array; // Base address of a string array (pointer array)
  long array_size; // Number of elements in the string array

  status_flag = '\0';
  // Check if the array size is non-zero
  if (array_size != 0) {
    array_index = 0;
    // Iterate through the array of strings
    while (array_index != array_size) {
      // Fetch the current string pointer from the array
      current_str = *(char **)(string_array + array_index * 8);
      
      // Validate pointer and check for empty string
      if (current_str == (char *)0 || (current_char = *current_str, current_char == '\0')) {
        break;
      }
      
      status_flag = '\0';
      // Inner loop: Process characters of the current string
      do {
        current_str++;
        // Check if character satisfies a specific range condition (offset 0xbf)
        if ((unsigned char)(current_char + 0xbf) < 0x1a) {
          array_index = 0;
          // Nested validation loop across all strings in the array
          while (array_index != array_size) {
            current_str = *(char **)(string_array + array_index * 8);
            if (current_str == (char *)0 || (status_flag = *current_str, status_flag == '\0')) return '\0';
            current_char = '\0';
            do {
              current_str++;
              // Range check with offset 0x9f
              if ((unsigned char)(status_flag + 0x9f) < 0x1a) return '\0';
              // Range check with offset 0xbf
              if ((unsigned char)(status_flag + 0xbf) < 0x1a) current_char = '\x01';
              status_flag = *current_str;
            } while (status_flag != '\0');
            
            if (current_char != '\0') {
              if (++array_index == array_size) return current_char;
            } else {
              break;
            }
          }
          return '\0';
        }
        // Range check with offset 0x9f
        if ((unsigned char)(current_char + 0x9f) < 0x1a) status_flag = '\x01';
        current_char = *current_str;
      } while (current_char != '\0');

      // If no match found in current string, perform a secondary array-wide scan
      if (status_flag == '\0') {
        array_index = 0;
        while (array_index != array_size) {
          current_str = *(char **)(string_array + array_index * 8);
          if (current_str == (char *)0 || (status_flag = *current_str, status_flag == '\0')) return '\0';
          current_char = '\0';
          do {
            current_str++;
            if ((unsigned char)(status_flag + 0x9f) < 0x1a) return '\0';
            if ((unsigned char)(status_flag + 0xbf) < 0x1a) current_char = '\x01';
            status_flag = *current_str;
          } while (status_flag != '\0');
          
          if (current_char != '\0') {
            if (++array_index == array_size) return current_char;
          } else {
            break;
          }
        }
        return '\0';
      }
      array_index++;
    }
  }
  return status_flag;
}
