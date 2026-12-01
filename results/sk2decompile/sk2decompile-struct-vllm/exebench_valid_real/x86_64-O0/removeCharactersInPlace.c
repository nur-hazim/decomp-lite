void _str_remove_chars(char *str, char *chars) {
  char *src = str;
  char *dst = str;
  char c;
  char *chars_ptr;
  for (;;) {
    chars_ptr = chars;
    if (*src == '\0') {
      *dst = '\0';
      return;
    }
    for (;;) {
      c = *chars_ptr;
      chars_ptr++;
      if (*chars_ptr == '\0') {
        break;
      }
      if (*src == c) {
        break;
      }
    }
    if (*src != c) {
      *dst = *src;
      dst++;
    }
    src++;
  }
}
