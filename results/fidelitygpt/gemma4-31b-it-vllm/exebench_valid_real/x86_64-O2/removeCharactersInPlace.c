void remove_chars(char *src, char *target_chars)
{
  char *dest = src;
  char current_char;

  while (*src != '\0') {
    current_char = *src;
    char *p = target_chars;
    while (*p != '\0') {
      if (current_char == *p) {
        break;
      }
      p++;
    }

    if (*p == '\0') {
      *dest = current_char;
      dest++;
    }
    src++;
  }
  *dest = '\0';
} //fixed
