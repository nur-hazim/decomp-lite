void remove_chars(char *str, char *target)
{
  char current_char;
  int write_index;
  char *read_ptr;
  char *target_ptr;
  bool match;

  current_char = *str;
  write_index = 0;
  read_ptr = str;

  if (current_char != '\0') {
    do {
      read_ptr++;
      target_ptr = target;
      
      if (*target_ptr == '\0') {
        str[write_index] = current_char;
        write_index++;
      }
      else {
        do {
          target_ptr++;
          if (*target_ptr == '\0') {
            if (*target == current_char) {
              match = true;
            } else {
              match = false;
            }
            break;
          }
          if (*target_ptr == current_char) {
            match = true;
            break;
          }
          match = false;
        } while (true);

        if (!match) {
          str[write_index] = current_char;
          write_index++;
        }
      }
      current_char = *read_ptr;
    } while (current_char != '\0');
    
    str[write_index] = '\0';
  }
  else {
    *str = '\0';
  }
} //fixed
