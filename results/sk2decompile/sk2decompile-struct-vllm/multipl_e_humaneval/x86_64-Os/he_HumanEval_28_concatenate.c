char *_strjoin(char **strs, size_t n) {
  size_t len = 0;
  size_t i;
  char *str;
  char *p;
  size_t remaining;
  size_t slen;
  for (i = 0; i != n; ++i) {
    if (strs[i] != NULL) {
      len += strlen(strs[i]);
    }
  }
  ++len;
  str = malloc(len);
  if (str != NULL) {
    p = str;
    remaining = len;
    for (i = 0; strs + i != strs + n; ++i) {
      if (strs[i] != NULL) {
        slen = strlen(strs[i]);
        _strncpy(p, strs[i], slen);
        p += slen;
        remaining -= slen;
        remaining += (remaining < slen) ? slen : 0;
      }
    }
    *p = '\0';
  }
  return str;
}
