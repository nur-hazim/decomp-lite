void remove_characters(char *str, char *chars_to_remove)
{
  int write_index;
  char current_char;
  char *read_ptr;
  
  if (*chars_to_remove == '\0') {
    return;
  }
  do {
    write_index = 0;
    read_ptr = str;
    current_char = *read_ptr;
    while (current_char != '\0') {
      read_ptr++;
      if (*chars_to_remove != current_char) {
        str[write_index] = current_char;
        write_index++;
      }
      current_char = *read_ptr;
    }
    str[write_index] = '\0';
    chars_to_remove++;
  } while (*chars_to_remove != '\0');
} //fixed
