 char *sub_1160(char *s) {
  size_t len;
  char *p;
  size_t i;
  size_t j;
  size_t k;
  size_t l;
  char c;
  if (s == NULL) {
    return NULL;
  }
  len = strlen(s);
  p = malloc(len + 1);
  if (p == NULL) {
    return NULL;
  }
  p = __memcpy_chk(p, s, len + 1, len + 1);
  i = 0;
  while (i < len && p[i] == ' ') {
    i++;
  }
  j = len;
  while (j > i && p[j] == ' ') {
    j--;
  }
  if (j - i == 1) {
    return p;
  }
  for (k = i; k < j; k++) {
    for (l = k + 1; l < j; l++) {
      if (p[l] < p[l - 1]) {
        c = p[l - 1];
        p[l - 1] = p[l];
        p[l] = c;
      }
    }
  }
  return p;
}
