char **FUN_00101210(char **a, size_t na, char **b, size_t nb) {
  char **c;
  char **d;
  int i;
  int j;
  int k;
  int p;
  int q;
  int r;
  char *s;
  char *t;
  if (nb == 0) return NULL;
  c = malloc(nb * sizeof(char *));
  d = malloc(nb * sizeof(char *));
  if (c == NULL || d == NULL) {
    if (c != NULL) free(c);
    if (d != NULL) free(d);
    return NULL;
  }
  c[0] = b[0];
  i = 0;
  j = -1;
  for (k = 0; k < na; k++) {
    s = a[k];
    t = b[k + 1];
    p = 0;
    q = 0;
    if (s[0] == '*' && s[1] == '*' && s[2] == '\0') p = 3;
    if (s[0] == '*' && s[1] == '\0') p = 2;
    if (s[0] == '/' && s[1] == '/' && s[2] == '\0') p = 2;
    if (s[0] == '+' && s[1] == '\0') p = 1;
    if (s[0] == '-' && s[1] == '\0') p = 1;
    while (j >= 0) {
      r = 0;
      if (d[j][0] == '*' && d[j][1] == '*' && d[j][2] == '\0') r = 3;
      if (d[j][0] == '*' && d[j][1] == '\0') r = 2;
      if (d[j][0] == '/' && d[j][1] == '/' && d[j][2] == '\0') r = 2;
      if (d[j][0] == '+' && d[j][1] == '\0') r = 1;
      if (d[j][0] == '-' && d[j][1] == '\0') r = 1;
      if (r < p) break;
      if (r == p && q == 0) {
        j--;
        continue;
      }
      c[i] = FUN_00101140(c[i - 1], c[i]);
      i--;
      j--;
    }
    c[++i] = t;
    d[++j] = s;
  }
  while (j >= 0) {
    c[i] = FUN_00101140(c[i - 1], c[i]);
    i--;
    j--;
  }
  free(c);
  free(d);
  return c[0];
}
