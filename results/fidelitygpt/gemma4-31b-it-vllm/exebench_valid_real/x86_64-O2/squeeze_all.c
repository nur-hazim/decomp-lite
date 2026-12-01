void remove_duplicate_chars(char *str, char *filter)
{
  char *current_pos;
  bool is_found;
  char current_char;
  int write_index;
  char *filter_ptr;
  char filter_char;

  current_char = *str;
  write_index = 0;
  current_pos = str;

  if (current_char != '\0') {
    do {
      filter_char = *filter;
      is_found = false;
      filter_ptr = filter;

      if (filter_char == '\0') {
        str[write_index] = current_char;
        write_index++;
      }
      else {
        do {
          filter_ptr++;
          if (filter_char == current_char) {
            is_found = true;
          }
          filter_char = *filter_ptr;
        } while (filter_char != '\0');

        if (!is_found) {
          str[write_index] = current_char;
          write_index++;
        }
      }
      current_pos++;
      current_char = *current_pos;
    } while (current_char != '\0');
    str += write_index;
  }
  *str = '\0';
} //fixed
