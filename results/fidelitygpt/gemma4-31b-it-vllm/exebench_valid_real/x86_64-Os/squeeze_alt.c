void remove_chars(char *str, char *chars_to_remove)
{
  int write_index;
  char *read_ptr;
  char current_char;
  char *remove_ptr;
  char remove_char;
  bool found;

  write_index = 0;
  read_ptr = str;
  while (*read_ptr != '\0') {
    current_char = *read_ptr;
    found = false;
    remove_ptr = chars_to_remove;
    while (*remove_ptr != '\0') {
      remove_char = *remove_ptr;
      if (remove_char == current_char) {
        found = true;
        break;
      }
      remove_ptr++;
    }
    if (!found) {
      str[write_index] = current_char;
      write_index++;
    }
    read_ptr++;
  }
  str[write_index] = '\0';
} //fixed
