void str_filter(char *src, char *filter)
{
  char *current_src = src;
  char *write_ptr = src;
  char current_char;

  while (*current_src != '\0') {
    current_char = *current_src;
    char *current_filter = filter;

    while (*current_filter != '\0') {
      if (current_char == *current_filter) {
        goto found;
      }
      current_filter++;
    }

    // Not found in filter: keep the character
    *write_ptr = current_char;
    write_ptr++;

found:
    current_src++;
  }
  *write_ptr = '\0';
} //fixed
