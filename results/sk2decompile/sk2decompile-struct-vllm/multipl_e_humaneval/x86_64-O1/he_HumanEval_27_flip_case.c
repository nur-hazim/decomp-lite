char *_pico_strswap(const char *str) {
  char *ret;
  size_t len, i;
  if (str == NULL) return NULL;
  len = strlen(str);
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  for (i = 0; i < len; i++) {
    if (str[i] >= 'a' && str[i] <= 'z')
      ret[i] = str[i] - 0x20;
    else if (str[i] >= 'A' && str[i] <= 'Z')
      ret[i] = str[i] + 0x20;
    else
      ret[i] = str[i];
  }
  ret[len] = '\0';
  return ret;
}
