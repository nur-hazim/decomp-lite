void _next_perm(int n, int *p, int *init, int *rev) {
  int i, j, k, l, m, mx, mxi;
  if (*init) {
    if (*rev == 1) {
      l = p[1];
      p[1] = p[2];
      p[2] = l;
      *rev = 0;
      if (p[n] != 1) return;
      if (p[1] != n % 2 + 2) return;
      for (i = 2; i < n; i++) {
        if (p[i] != p[i - 1] + 1) return;
      }
    } else {
      m = 0;
      for (i = 2; i <= n; i++) {
        l = 0;
        for (j = 1; j < i; j++) {
          if (p[j] < p[i]) l++;
        }
        m += l;
        if (m % 2 != l) {
          mx = p[i];
          mxi = 1;
          m = (m + 1) % 2 * (n + 1);
          for (j = 2; j <= i; j++) {
            if (p[j] - mx < p[j] - m) {
              mx = p[j];
              mxi = j;
            }
          }
          p[mxi] = mx;
          p[i] = m;
          *rev = 1;
          return;
        }
      }
    }
    *init = 0;
    return;
  }
  for (i = 1; i <= n; i += 2) {
    p[i] = i;
    p[i + 1] = i + 1;
  }
  *init = 1;
  *rev = 1;
}
