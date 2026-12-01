void remove_duplicate_chars(char *str)
{
  char *current_ptr;
  char *read_ptr;
  char target_char;
  int write_index;

  if (str == (char *)0x0) {
    return;
  }

  read_ptr = str + 1;
  target_char = str[1];

  if (target_char == '\0') {
    return;
  }

  do {
    current_ptr = str;
    do {
      if (*current_ptr == target_char) {
        *read_ptr = -1; // Mark for deletion
        break;
      }
      current_ptr = current_ptr + 1;
    } while (current_ptr != read_ptr);
    
    read_ptr = read_ptr + 1;
    target_char = *read_ptr;
  } while (target_char != '\0'); //fixed

  target_char = str[1];
  if (target_char != '\0') {
    write_index = 1;
    while (str[write_index] != -1) {
      write_index = write_index + 1;
      if (str[write_index] == '\0') {
        return;
      }
    }

    int read_index = write_index;
    while (str[read_index] == -1) {
      read_index = read_index + 1;
    }

    if (read_index != 0) {
      while (str[read_index] != '\0') {
        if (str[read_index] != -1) {
          str[write_index] = str[read_index];
          write_index = write_index + 1;
        }
        read_index = read_index + 1;
      }
      str[write_index] = '\0';
    }
  }
} //fixed
