static void func0(const char *s, int *num_chars, int *num_lines) {
  int chars = 0;
  int lines = 1;
  for (;;) {
    if (*s == '\0') {
      break;
    } else if (*s == '\n') {
      lines++;
      s++;
      chars = 0;
    } else {
      chars++;
      s++;
    }
  }
  *num_chars = chars * 8;
  *num_lines = lines * 8;
}
