void _dmvec_saxpy(double alpha, int n, double *x, double *y) {
  int i, mod;
  if (n <= 0) return;
  if (alpha == 0.0) return;
  mod = n % 4;
  if (mod != 0) {
    for (i = 1; i <= mod; i++) {
      y[i - 1] += alpha * x[i - 1];
    }
  }
  for (i = mod + 1; i <= n; i += 4) {
    y[i - 1] += alpha * x[i - 1];
    y[i] += alpha * x[i];
    y[i + 1] += alpha * x[i + 1];
    y[i + 2] += alpha * x[i + 2];
  }
}
