void remove_duplicate_chars(char *str)
{
  /* Check for null pointer or string too short to process */
  if (str == (char *)0x0 || str[1] == '\0') {
    return;
  }

  char *current_ptr = str;
  char target_char = str[1];

  /* First pass: Identify and mark duplicate characters with -1 */
  do {
    char *search_ptr = str;
    char *next_ptr = current_ptr + 1;
    do {
      if (*search_ptr == target_char) {
        *next_ptr = -1; // Mark duplicate character
        break;
      }
      search_ptr++;
    } while (next_ptr != search_ptr);
    current_ptr = next_ptr;
    target_char = current_ptr[2];
  } while (target_char != '\0');

  /* Second pass: Locate the first marked character and shift remaining string */
  ulong index = 1;
  while (str[index] != '\0') {
    if (str[index] == -1) {
      int write_pos = (int)index;
      ulong write_idx = index;
      char *char_ptr = str + write_pos;
      char current_char = *char_ptr;

      /* Skip contiguous marked characters */
      if (current_char == -1) {
        ulong skip_idx = index + 1;
        while (str[skip_idx] == -1) {
          skip_idx++;
        }
        index = skip_idx;
        char_ptr = str + (int)skip_idx;
        current_char = *char_ptr;
      }

      /* If a valid character remains, shift it left to fill the gap */
      if (current_char != '\0') {
        long dest_pos = (long)write_pos;
        char *read_ptr = str + (long)(int)index + 1;
        while (*read_ptr != '\0') {
          if (*read_ptr != -1) {
            str[dest_pos] = *read_ptr;
            write_idx++;
            str[(int)write_idx] = -1;
            dest_pos++;
          }
          read_ptr++;
        }
        str[dest_pos] = '\0'; // Null terminate the modified string
      } else {
        str[write_pos] = '\0'; // Terminate if no characters left
      }
      return;
    }
    index++;
  }
}
