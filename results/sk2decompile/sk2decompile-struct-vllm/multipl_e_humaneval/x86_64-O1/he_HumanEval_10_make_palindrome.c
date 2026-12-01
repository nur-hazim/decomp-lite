char *_glp_lib_rev_string(const char *str) {
  int len, i, j, k;
  char *rev;
  if (str == NULL) return NULL;
  len = strlen(str);
  j = -1;
  for (i = 0; i < len; i++) {
    if (i == len - 1) {
      j = i;
      break;
    }
    for (k = i; k < len - 1 - i; k++) {
      if (str[k] != str[len - 1 - i]) {
        j = i;
        break;
      }
    }
    if (j != -1) break;
  }
  rev = malloc(len + j + 1);
  if (rev == NULL) return NULL;
  strcpy(rev, str);
  if (j >= 0) {
    for (i = 0; i <= j; i++) {
      rev[len + i] = str[j - i];
    }
  }
  rev[len + j] = '\0';
  return rev;
}
