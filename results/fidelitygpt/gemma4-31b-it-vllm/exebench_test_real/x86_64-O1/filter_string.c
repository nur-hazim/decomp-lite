int str_unique_chars(char *src, char *filter)
{
  char *dest = src;
  char *current_src = src;
  int start_addr = (int)src;

  while (*current_src != '\0') {
    char current_char = *current_src;
    char *current_filter = filter;

    while (*current_filter != '\0') {
      if (*current_filter == current_char) {
        break;
      }
      current_filter++;
    }

    if (*current_filter == '\0') {
      *dest = current_char;
      dest++;
    }
    current_src++;
  }
  *dest = '\0';
  return (int)dest - start_addr;
} //fixed
