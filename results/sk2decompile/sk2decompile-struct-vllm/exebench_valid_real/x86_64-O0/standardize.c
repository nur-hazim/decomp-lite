void _set_coeffs(int n, double *a, double *b, double *c, double *a0,
                 double *b0, double *c0) {
  int i;
  for (i = 0; i < 3; i++) {
    if (i >= n) {
      a[i] = 0.0;
      b[i] = 1.0;
      c[i] = 1.0;
    } else {
      a[i] = a0[i];
      b[i] = b0[i];
      c[i] = c0[i];
    }
  }
}
