
sub_1140(Assistant *a, char *s) {
  int i, j, k, l, m, n, o, p, q, r, t;
  char *u;
  Assistant b;
  if (s == NULL) {
    b.type = 0;
    b.n = 0;
    b.s = NULL;
    b.m = 0;
    b.a = NULL;
    b.l = 0;
    b.p = 0;
    b.q = 0;
    b.r = 0;
    return b;
  }
  i = 0;
  j = 0;
  k = 0;
  l = 0;
  m = 0;
  n = 0;
  o = 0;
  p = 0;
  q = 0;
  r = 0;
  t = 0;
  while (s[i] != '\0') {
    if (s[i] == ' ' || s[i] == '\t' || s[i] == '\n' || s[i] == '\r') {
      i++;
    } else {
      break;
    }
  }
  while (s[i] != '\0') {
    if (s[i] == ',') {
      if (s[j] == ',') {
        k++;
      }
      j = i + 1;
    }
    i++;
  }
  if (s[j] == ',') {
    k++;
  }
  k++;
  u = (char *)malloc(k * sizeof(char *));
  i = 0;
  j = 0;
  while (s[i] != '\0') {
    if (s[i] == ',') {
      l = i - j;
      u = __memcpy_chk(u, s + j, l + 1, l + 1);
      u[l] = '\0';
      m++;
      u += l + 1;
      j = i + 1;
    }
    i++;
  }
  l = i - j;
  u = __memcpy_chk(u, s + j, l + 1, l + 1);
  u[l] = '\0';
  m++;
  b.type = 2;
  b.n = m;
  b.s = u;
  b.m = 0;
  b.a = NULL;
  b.l = 0;
  b.p = 0;
  b.q = 0;
  b.r = 0;
  return b;
}
