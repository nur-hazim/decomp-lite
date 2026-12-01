void _f(int n, double *x, double *f) {
  double mu = 1.0;
  f[0] = x[1];
  f[1] = -mu * x[0] * mu;
  return;
}
