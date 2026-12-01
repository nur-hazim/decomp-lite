 char *sub_1139(char *s) {
  size_t len;
  char *result;
  size_t i;
  char c;
  bool b;
  if (s == (char *)0) {
    return (char *)0;
  }
  len = strlen(s);
  result = (char *)malloc(len + 1);
  if (result == (char *)0) {
    return (char *)0;
  }
  i = 0;
  while (i < len) {
    c = s[i];
    b = (((c >= 'A') && (c <= 'Z')) || ((c >= 'a') && (c <= 'z')));
    if (b) {
      if (((c >= 'A') && (c <= 'Z'))) {
        c += 32;
      }
      if (((c >= 'a') && (c <= 'z'))) {
        c -= 32;
      }
      if (b) {
        c += 2;
      }
    }
    result[i] = c;
    i += 1;
  }
  result[i] = '\000';
  return result;
}
