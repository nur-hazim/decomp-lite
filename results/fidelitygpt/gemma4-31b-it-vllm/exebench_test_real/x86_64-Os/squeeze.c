void remove_chars(char *str, const char *chars_to_remove)
{
  char current_char;
  char *read_ptr;
  int write_idx;
  
  for (; *chars_to_remove != '\0'; chars_to_remove++) {
    write_idx = 0;
    read_ptr = str;
    while (*read_ptr != '\0') {
      current_char = *read_ptr;
      if (current_char != *chars_to_remove) {
        str[write_idx++] = current_char;
      }
      read_ptr++;
    }
    str[write_idx] = '\0';
  }
} //fixed
