char *_pico_strrev(const char *str) {
  char *ret;
  size_t len, i;
  char c;
  if (str == NULL) return NULL;
  len = strlen(str);
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  for (i = 0; i < len; i++) {
    c = str[i];
    if (c >= 'a' && c <= 'z')
      ret[i] = c - 'a' + 'A';
    else if (c >= 'A' && c <= 'Z')
      ret[i] = c - 'A' + 'a';
    else
      ret[i] = c;
  }
  ret[len] = '\0';
  return ret;
}
