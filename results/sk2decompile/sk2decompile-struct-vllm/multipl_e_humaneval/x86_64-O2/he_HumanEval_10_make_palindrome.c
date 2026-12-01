char *_glp_lib_rev_string(const char *str) {
  int len, i, j, k;
  char *rev;
  if (str == NULL) return NULL;
  len = strlen(str);
  j = 0;
  for (i = 0; i < len - 1; i++) {
    for (k = i; k < len - 1 - i; k++) {
      if (str[k] != str[len - 1 - i]) {
        j = i + 1;
        break;
      }
    }
    if (k >= len - 1 - i) break;
  }
  rev = malloc(len + j + 1);
  if (rev == NULL) return NULL;
  _glp_lib_xstrcpy(rev, str, len + 1);
  for (i = 0; i < j; i++) {
    rev[len + i] = str[j - 1 - i];
  }
  rev[len + j] = '\0';
  return rev;
}
