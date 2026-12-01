void _remove_chars(char *str, char *chars) {
  int found, i;
  char *p, *q;
  p = str;
  q = str;
  while (*p) {
    found = 0;
    for (i = 0; chars[i + 1]; i++) {
      if (chars[i] == *p) {
        found = 1;
        break;
      }
    }
    if (!found) {
      *q = *p;
      q++;
    }
    p++;
  }
  *q = '\0';
}
