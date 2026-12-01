 char *sub_1139(char *s) {
  size_t len;
  char *result;
  char *p;
  char *q;
  bool upper;
  if (s == NULL) {
    return NULL;
  }
  len = strlen(s);
  if (len == 0) {
    return NULL;
  }
  upper = false;
  for (p = s; p < s + len; p++) {
    if ((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z')) {
      upper = true;
      break;
    }
  }
  result = (char *)malloc(len + 1);
  if (result == NULL) {
    return NULL;
  }
  if (upper) {
    for (p = s, q = result; p < s + len; p++, q++) {
      if (*p >= 'a' && *p <= 'z') {
        *q = *p - 'a' + 'A';
      } else if (*p >= 'A' && *p <= 'Z') {
        *q = *p - 'A' + 'a';
      } else {
        *q = *p;
      }
    }
  } else {
    for (p = s + len - 1, q = result; p >= s; p--, q++) {
      *q = *p;
    }
  }
  *(q) = '\0';
  return result;
}
