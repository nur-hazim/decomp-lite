uchar_t *sub_1119(char *s) {
  size_t i, j, k, n;
  uchar_t *r;
  if (s == NULL)
    return NULL;
  for (n = 0, i = 0; s[i]; i++) {
    if (s[i] == ' ')
      continue;
    if (s[i] == 'o') {
      n++;
      if (s[i + 1] == '|')
        i += 2;
      else
        i++;
    } else if (s[i] == '.') {
      if (s[i + 1] == '|')
        n++;
      i += 2;
    } else
      i++;
  }
  if (n == 0)
    return NULL;
  r = (uchar_t *)malloc(n * sizeof(uchar_t));
  if (r == NULL)
    return NULL;
  for (j = 0, i = 0; s[i] && j < n; i++) {
    if (s[i] == ' ')
      continue;
    if (s[i] == 'o') {
      if (s[i + 1] == '|') {
        r[j++] = 2;
        i += 2;
      } else {
        r[j++] = 4;
        i++;
      }
    } else if (s[i] == '.') {
      if (s[i + 1] == '|') {
        r[j++] = 1;
        i += 2;
      } else
        i++;
    } else
      i++;
  }
  return r;
}
