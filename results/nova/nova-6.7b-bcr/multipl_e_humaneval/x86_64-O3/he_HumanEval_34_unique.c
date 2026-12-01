static size_t func0(const char *str, size_t len) {
  size_t i, j, k;
  char *p;

  if (len == 0)
    return 0;

  p = (char *) malloc(len * sizeof(char));
  if (p == NULL)
    return 0;

  p[0] = str[0];
  for (i = 1, j = 0; i < len; i++) {
    if (str[i] > p[j]) {
      p[++j] = str[i];
    } else {
      for (k = j; k >= 0; k--) {
        if (str[i] == p[k])
          break;
        if (str[i] < p[k]) {
          p[k + 1] = str[i];
        }
      }
    }
  }

  return strlen(p);
}
