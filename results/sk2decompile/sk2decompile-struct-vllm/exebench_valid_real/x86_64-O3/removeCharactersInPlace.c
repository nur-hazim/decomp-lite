void _str_remove_chars(char *str, const char *chars) {
  char *dst = str;
  const char *chars_ptr;
  char c;
  char c2;
  while ((c = *str) != '\0') {
    chars_ptr = chars;
    while ((c2 = *chars_ptr) != '\0') {
      if (c == c2) {
        break;
      }
      chars_ptr++;
    }
    if (c == c2) {
      str++;
      continue;
    }
    *dst++ = c;
    str++;
  }
  *dst = '\0';
}
