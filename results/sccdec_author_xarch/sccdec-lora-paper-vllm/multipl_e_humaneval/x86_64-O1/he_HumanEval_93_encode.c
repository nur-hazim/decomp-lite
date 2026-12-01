 char *sub_1139(char *s) {
  size_t i;
  size_t len;
  char *result;
  if (s == NULL) {
    return NULL;
  }
  len = strlen(s);
  result = malloc(len + 1);
  if (result == NULL) {
    return NULL;
  }
  for (i = 0; i < len; i++) {
    char c = s[i];
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
      if (c >= 'A' && c <= 'Z') {
        c += 32;
      }
      if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
        result[i] = c;
      } else {
        result[i] = c - 32;
      }
    } else {
      result[i] = c;
    }
  }
  result[len] = '\0';
  return result;
}
