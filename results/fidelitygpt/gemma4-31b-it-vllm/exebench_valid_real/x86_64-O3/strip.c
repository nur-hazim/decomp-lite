void remove_duplicate_chars(char *str)
{
  char *current_ptr;
  char *scan_ptr;
  char target_char;
  char *last_occurrence;
  unsigned int write_idx;

  if (str == (char *)0x0) {
    return;
  }

  target_char = str[1];
  current_ptr = str;
  if (target_char == '\0') {
    return;
  }

  do {
    last_occurrence = current_ptr + 1;
    scan_ptr = str;
    do {
      if (*scan_ptr == target_char) {
        *last_occurrence = -1;
        break;
      }
      scan_ptr = scan_ptr + 1;
    } while (last_occurrence != scan_ptr);
    
    target_char = current_ptr[2]; //fixed
    current_ptr = last_occurrence;
  } while (target_char != '\0');

  target_char = str[1];
  if (target_char != '\0') {
    write_idx = 1;
    while (target_char != -1) {
      write_idx = write_idx + 1;
      target_char = str[write_idx]; //fixed
      if (target_char == '\0') {
        return;
      }
    }

    current_ptr = str + write_idx + 1;
    do {
      scan_ptr = current_ptr;
      current_ptr = scan_ptr + 1;
    } while (*scan_ptr == -1);

    target_char = *scan_ptr;
    if (target_char != '\0') {
      current_ptr = scan_ptr + 1;
      do {
        while (*current_ptr == -1) { //fixed
          current_ptr = current_ptr + 1;
          if (*current_ptr == '\0') goto LAB_001011c4; //fixed
        }
        str[write_idx] = *current_ptr; //fixed
        write_idx = write_idx + 1; //fixed
        *current_ptr = -1; //fixed
        target_char = *current_ptr;
        current_ptr = current_ptr + 1;
      } while (target_char != '\0');
    }
LAB_001011c4:
    str[write_idx] = '\0'; //fixed
  }
}
