int FUN_001010f9(int *n, int *v, int *e, int *f, int *g, int *h, int *i,
                 int *j) {
  int k;
  int l;
  static int m, n1, o;
  v--;
  l = 1;
  m = 1;
  for (k = 0; k < *n; k++) {
    if (v[f[k]] < 0) {
      l = 0;
      m = k + 1;
      break;
    }
  }
  if (l) {
    m = k + 1;
  }
  g[0] = m;
  n1 = 1;
  o = v[e[f[m - 1] - 1]];
  while (o != m) {
    n1++;
    g[n1 - 1] = o;
    o = v[e[f[o - 1] - 1]];
  }
  *h = n1;
  *j = *n * 2 - n1 - 2;
  *i = *n + *j - 1;
  return 0;
}
