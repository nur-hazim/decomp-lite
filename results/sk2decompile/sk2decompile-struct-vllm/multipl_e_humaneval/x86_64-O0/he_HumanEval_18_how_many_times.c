size_t _strspn(const char *s1, const char *s2) {
  size_t ret, i, len;
  if (s1 == NULL || s2 == NULL) {
    ret = 0;
  } else {
    len = strlen(s2);
    if (len == 0) {
      ret = 0;
    } else {
      ret = 0;
      for (i = 0; s1[i] != '\0'; i++) {
        if (strncmp(s1 + i, s2, len) == 0) {
          ret++;
        }
      }
    }
  }
  return ret;
}
