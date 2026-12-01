void remove_chars(char *str, char *chars_to_remove)
{
  char current_char;
  int write_index;
  char *read_ptr;
  
  if (*chars_to_remove == '\0') {
    return;
  }
  do {
    current_char = *str;
    write_index = 0;
    read_ptr = str;
    if (current_char != '\0') {
      do {
        read_ptr++;
        if (*chars_to_remove != current_char) {
          str[write_index] = current_char;
          write_index++;
        }
        current_char = *read_ptr;
      } while (current_char != '\0');
      str[write_index] = '\0';
    }
    chars_to_remove++;
  } while (*chars_to_remove != '\0');
} //fixed
