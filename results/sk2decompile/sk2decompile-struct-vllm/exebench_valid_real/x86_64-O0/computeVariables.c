void _d2f(double x, double *p, double *dp, double *d2p) {
  d2p[0] = 2.0 * x;
  d2p[1] = 4.0 * d2p[0];
  return;
}
