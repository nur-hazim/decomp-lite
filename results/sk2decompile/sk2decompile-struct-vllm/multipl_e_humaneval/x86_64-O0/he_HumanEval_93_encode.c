char *_pico_strupr(const char *str) {
  char *ret;
  size_t len, i;
  if (str == NULL) return NULL;
  len = strlen(str);
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  for (i = 0; i < len; i++) {
    char c = str[i];
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
      char c2 = c;
      int vowel = 0;
      if (c >= '@' && c <= '[') c2 += ' ';
      if (c2 == 'a' || c2 == 'e' || c2 == 'i' || c2 == 'o' || c2 == 'u')
        vowel = 1;
      if (c >= 'a' && c <= 'z')
        c -= 'a' - 'A';
      else
        c += ' ';
      if (vowel)
        ret[i] = c + 2;
      else
        ret[i] = c;
    } else {
      ret[i] = c;
    }
  }
  ret[len] = '\0';
  return ret;
}
