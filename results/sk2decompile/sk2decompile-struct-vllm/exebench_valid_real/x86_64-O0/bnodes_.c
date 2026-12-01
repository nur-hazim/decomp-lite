int FUN_001010f9(int *p, int *par, int *f, int *fpar, int *c, int *pc, int *p2,
                 int *p3) {
  static int i, j, k, l, m, n;
  i = *p;
  j = 1;
  while (i >= j) {
    l = fpar[j - 1];
    if (par[l - 1] < 0) {
      c[0] = j;
      m = 1;
      n = j;
      while (1) {
        l = f[fpar[n - 1] - 1];
        n = par[l - 1];
        if (n == j) {
          break;
        }
        m++;
        c[m - 1] = n;
      }
      *pc = m;
      *p3 = (*p * 2 - *pc) - 2;
      *p2 = *p + *p3 - 1;
      return 0;
    }
    j++;
  }
  *pc = 0;
  *p2 = (i - 2) * 3;
  *p3 = (i - 2) * 2;
  return 0;
}
