void _d2f(double x, double *p, double *dpdx, double *d2fdx2) {
  d2fdx2[0] = 2.0 * x;
  d2fdx2[1] = 2.0 * x * 0.5;
  return;
}
