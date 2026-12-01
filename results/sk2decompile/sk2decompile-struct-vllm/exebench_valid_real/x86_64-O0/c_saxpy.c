void __daxpy(int n, double da, double *dx, double *dy) {
  int i, m;
  if (n <= 0 || da == 0.0) return;
  m = n % 4;
  if (m != 0) {
    for (i = 1; i <= m; i++) {
      dy[i - 1] += da * dx[i - 1];
    }
  }
  for (i = m + 1; i <= n; i += 4) {
    dy[i - 1] += da * dx[i - 1];
    dy[i] += da * dx[i];
    dy[i + 1] += da * dx[i + 1];
    dy[i + 2] += da * dx[i + 2];
  }
}
