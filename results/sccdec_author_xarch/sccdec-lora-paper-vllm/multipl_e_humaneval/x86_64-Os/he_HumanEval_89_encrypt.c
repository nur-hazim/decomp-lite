 char *sub_1139(char *s) {
  size_t len;
  char *result;
  size_t i;
  int32_t tmp;
  if (s == (char *)0) {
    return (char *)0;
  }
  len = strlen(s);
  result = (char *)malloc(len + 1);
  if (result == (char *)0) {
    return (char *)0;
  }
  for (i = 0; i < len; i++) {
    if (s[i] >= 'a' && s[i] <= 'z') {
      tmp = (s[i] - 'a' + 1) % 26;
      result[i] = 'a' + tmp;
    } else if (s[i] >= 'A' && s[i] <= 'Z') {
      tmp = (s[i] - 'A' + 1) % 26;
      result[i] = 'A' + tmp;
    } else {
      result[i] = s[i];
    }
  }
  result[i] = '\0';
  return result;
}
