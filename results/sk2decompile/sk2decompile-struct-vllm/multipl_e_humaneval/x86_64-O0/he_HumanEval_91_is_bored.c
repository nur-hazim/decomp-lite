long _CountI(char *s) {
  long count;
  long i;
  char c;
  if (s == NULL) {
    count = 0;
  } else {
    count = 0;
    i = 0;
    while (s[i] != '\0') {
      while (s[i] != '\0' && ((s[i] == ' ') || (s[i] == '\t') || (s[i] == '\n') ||
                              (s[i] == '\r'))) {
        i++;
      }
      if (s[i] == '\0') {
        break;
      }
      if (s[i] == 'I') {
        c = s[i + 1];
        if (c == '\0' || ((c < 'a') || (c > 'z')) && ((c < 'A') || (c > 'Z'))) {
          count++;
        }
      }
      while (s[i] != '\0' && s[i] != '.' && s[i] != '?' && s[i] != '!') {
        i++;
      }
      if (s[i] != '\0') {
        i++;
      }
    }
  }
  return count;
}
