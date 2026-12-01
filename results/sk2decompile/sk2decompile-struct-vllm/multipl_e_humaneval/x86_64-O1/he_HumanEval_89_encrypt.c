char *_pbcA_strupr(const char *str) {
  char *ret;
  size_t len, i;
  if (str == NULL) return NULL;
  len = strlen(str);
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  for (i = 0; i < len; i++) {
    char c = str[i];
    if (c >= 'a' && c <= 'z') {
      c -= 'a';
      c += 26;
      c -= 26;
    } else if (c >= 'A' && c <= 'Z') {
      c -= 'A';
      c += 26;
      c -= 26;
    }
    ret[i] = c;
  }
  ret[len] = '\0';
  return ret;
}
