int FUN_001010f9(int *n, int *v, int *e, int *f, int *g, int *h, int *i,
                 int *j) {
  int k;
  int l;
  int m;
  k = 1;
  l = 0;
  c = 1;
  while (k <= *n) {
    if (v[f[k - 1] - 1] < 0) {
      l = 1;
      c = k;
      break;
    }
    k++;
  }
  if (l) {
    g[0] = c - 1;
    m = 1;
    d = 1;
    b = g[0];
    while (1) {
      b = v[e[f[b - 1] - 1] - 1];
      if (b == g[0]) {
        break;
      }
      g[m] = b;
      m++;
    }
    d = m;
    *h = d;
    *j = *n * 2 - d - 2;
    *i = *n * 2 - d - 1;
  } else {
    *h = 0;
    *i = *n * 3 - 3;
    *j = *n * 2 - 2;
  }
  return 0;
}
