void remove_chars(char *str, char *chars_to_remove)
{
  int write_index;
  char current_char;
  char *read_ptr;
  char *remove_ptr;
  char remove_char;
  bool found;

  current_char = *str;
  if (current_char == '\0') {
    write_index = 0;
  }
  else {
    write_index = 0;
    read_ptr = str;
    do {
      read_ptr++;
      remove_ptr = chars_to_remove;
      found = false;
      do {
        remove_char = *remove_ptr;
        if (remove_char == '\0') {
          break;
        }
        if (remove_char == current_char) {
          found = true;
          break;
        }
        remove_ptr++;
      } while (remove_char != '\0');

      if (!found) {
        str[write_index] = current_char;
        write_index++;
      }
      current_char = *read_ptr;
    } while (current_char != '\0');
  }
  str[write_index] = '\0';
} //fixed
