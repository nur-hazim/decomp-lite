void remove_duplicate_chars(char *str)
{
  char current_char;
  char *read_ptr;
  char *write_ptr;
  int i;

  if (str == (char *)0x0) {
    return;
  }

  current_char = str[1];
  write_ptr = str;

  if (current_char == '\0') {
    return;
  }

  do {
    read_ptr = write_ptr + 1;
    char *search_ptr = str;
    do {
      if (*search_ptr == current_char) {
        *read_ptr = -1;
        break;
      }
      search_ptr = search_ptr + 1;
    } while (read_ptr != search_ptr);
    
    current_char = write_ptr[2];
    write_ptr = read_ptr;
  } while (current_char != '\0');

  current_char = str[1];
  if (current_char != '\0') {
    i = 1;
    do {
      if (current_char == -1) {
        char *first_marker = str + i;
        current_char = *first_marker;
        
        if (current_char == -1) {
          int j = i + 1;
          do {
            j++;
          } while (str[j] == -1);
          
          i = j;
          current_char = str[i];
        }

        if (current_char != '\0') {
          int write_idx = i;
          char *next_char_ptr = str + i + 1;
          do {
            char temp_char = *next_char_ptr;
            if (temp_char != -1) {
              str[write_idx] = temp_char;
              write_idx++;
            }
            next_char_ptr = next_char_ptr + 1;
            current_char = temp_char;
          } while (current_char != '\0');
          
          str[write_idx] = '\0';
          return;
        }
        str[i] = '\0';
        return;
      }
      i++;
      current_char = str[i];
    } while (current_char != '\0');
  }
} //fixed
