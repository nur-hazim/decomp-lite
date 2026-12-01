void _escape_string(char *dest, const char *src) {
  int i = 0;
  int j = 0;
  while (src[i]) {
    if (src[i] == '\t') {
      dest[j++] = '\\';
      dest[j++] = 't';
    } else if (src[i] == '\n') {
      dest[j++] = '\\';
      dest[j++] = 'n';
    } else {
      dest[j++] = src[i];
    }
    i++;
  }
  dest[j] = 0;
}
