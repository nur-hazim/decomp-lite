void remove_duplicate_chars(char *str, char *filter)
{
  char *current_pos = str;
  char current_char;
  int write_index = 0;

  current_char = *str;
  if (current_char != '\0') {
    do {
      char *filter_ptr = filter;
      bool found = false;
      
      while (*filter_ptr != '\0') {
        if (*filter_ptr == current_char) {
          found = true;
          break;
        }
        filter_ptr++;
      }

      if (!found) {
        str[write_index] = current_char;
        write_index++;
      }
      
      current_pos++;
      current_char = *current_pos;
    } while (current_char != '\0');
    
    str[write_index] = '\0';
  } else {
    *str = '\0';
  }
} //fixed
