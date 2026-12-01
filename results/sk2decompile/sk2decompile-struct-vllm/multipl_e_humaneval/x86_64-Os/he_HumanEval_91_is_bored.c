unsigned long FUN_001010f9(const unsigned char *str) {
  unsigned long count = 0;
  unsigned long i = 0;
  unsigned char c;
  if (str == NULL) return 0;
  while (str[i] != '\0') {
    c = str[i];
    if (c == '\0') break;
    if (c <= ' ') {
      if (c == ' ' || c == '\t' || c == '\r' || c == '\n') {
        i++;
        continue;
      }
    } else if (c == 'I') {
      c = str[i + 1];
      if (c == '\0' || (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
        count++;
      }
    }
    while (str[i] != ' ' && str[i] != '\t' && str[i] != '\r' &&
           str[i] != '\n' && str[i] != '\0') {
      i++;
    }
    i++;
  }
  return count;
}
