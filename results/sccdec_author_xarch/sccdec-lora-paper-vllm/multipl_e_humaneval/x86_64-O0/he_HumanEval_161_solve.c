 char *sub_1139(char *s) {
  char *result;
  size_t len;
  size_t i;
  size_t j;
  bool lower;
  char c;
  if (s == NULL) {
    return NULL;
  }
  len = strlen(s);
  lower = false;
  for (i = 0; i < len; i++) {
    if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')) {
      lower = true;
      break;
    }
  }
  result = (char *)malloc(len + 1);
  if (result == NULL) {
    return NULL;
  }
  if (lower) {
    for (j = 0; j < len; j++) {
      c = s[j];
      if (c >= 'a' && c <= 'z') {
        result[j] = c - 32;
      } else if (c >= 'A' && c <= 'Z') {
        result[j] = c + 32;
      } else {
        result[j] = c;
      }
    }
  } else {
    for (j = 0; j < len; j++) {
      result[j] = s[len - j - 1];
    }
  }
  result[len] = '\0';
  return result;
}
