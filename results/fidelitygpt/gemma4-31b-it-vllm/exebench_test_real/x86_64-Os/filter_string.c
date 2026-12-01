int remove_chars(char *str, char *chars_to_remove)
{
  char current_char;
  char *ptr = str;
  int start_address = (int)str;
  char *remove_ptr;

  do {
    current_char = *ptr;
    remove_ptr = chars_to_remove;
    if (current_char == '\0') {
      *str = '\0';
      return (int)str - start_address;
    }
    while (*remove_ptr != '\0') {
      if (*remove_ptr == current_char) {
        ptr++;
        goto next_char;
      }
      remove_ptr++;
    }
    *str = current_char;
    str++;
next_char:
    ptr++;
  } while (true); //fixed
} //fixed
