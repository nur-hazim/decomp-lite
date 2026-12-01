void remove_duplicate_chars(char *str, char *pattern)
{
  char current_char;
  char *read_ptr;
  char *write_ptr;
  char *pattern_ptr;
  
  read_ptr = str;
  write_ptr = str;
  while (*read_ptr != '\0') {
    pattern_ptr = pattern;
    do {
      current_char = *pattern_ptr;
      pattern_ptr++;
      if (*pattern_ptr == '\0') break;
    } while (*read_ptr != current_char);

    if (*read_ptr != current_char) {
      *write_ptr = *read_ptr;
      write_ptr++;
    }
    read_ptr++;
  }
  *write_ptr = '\0'; //fixed
} //fixed
