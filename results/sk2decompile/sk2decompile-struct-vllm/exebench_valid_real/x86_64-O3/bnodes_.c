int FUN_00101100(int *n, int *v, int *e, int *f, int *g, int *h, int *i,
                 int *j) {
  int k;
  int l;
  int m;
  int o;
  static int p;
  static int q;
  static int r;
  v -= 1;
  p = 1;
  m = 0;
  for (k = 1; k <= *n; k++) {
    if (v[f[k - 1]] < 0) {
      m = 1;
      p = k;
      g[0] = k;
      break;
    }
    p = k;
  }
  if (m == 0) {
    *h = 0;
    *i = (2 * *n - 2);
    *j = (2 * *n - 3);
    return 0;
  }
  q = 1;
  r = v[e[f[p - 1] - 1]];
  while (r != p) {
    g[q] = r;
    q++;
    r = v[e[f[r - 1] - 1]];
  }
  *h = q;
  o = (2 * *n - q - 2);
  *j = o;
  *i = o + *n - 1;
  return 0;
}
