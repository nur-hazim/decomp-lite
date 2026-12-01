void remove_chars(char *src, char *chars_to_remove)
{
  char *dest = src;
  char current_char;

  while (*src != '\0') {
    current_char = *src;
    char *ptr = chars_to_remove;
    
    while (*ptr != '\0') {
      if (*ptr == current_char) {
        break;
      }
      ptr++;
    }

    if (*ptr == '\0') {
      *dest = current_char;
      dest++;
    }
    src++;
  }
  *dest = '\0';
} //fixed
