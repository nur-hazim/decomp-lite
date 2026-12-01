void _escape_string(char *dest, const char *src) {
  int i, j;
  char c;
  j = 0;
  i = 0;
  while ((c = src[i]) != '\0') {
    if (c == '\t') {
      dest[j++] = '\\';
      dest[j++] = 't';
    } else if (c == '\n') {
      dest[j++] = '\\';
      dest[j++] = 'n';
    } else {
      dest[j++] = c;
    }
    i++;
  }
  dest[j] = '\0';
}
