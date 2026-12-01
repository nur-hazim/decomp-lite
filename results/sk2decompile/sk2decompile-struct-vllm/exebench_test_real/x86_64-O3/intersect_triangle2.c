int FUN_00101100(double *p, double *v, double *a, double *b, double *c,
                 double *u, double *t, double *s) {
  double a1, a2, b1, b2, c1, c2, d1, d2, d3, e1, e2, e3;
  a1 = a[1];
  a2 = a[2];
  b1 = c[1] - a1;
  b2 = c[2] - a2;
  c1 = a[0];
  c2 = c[0] - c1;
  d1 = b[0] - c1;
  d2 = b[1] - a1;
  d3 = b[2] - a2;
  e1 = b1 * v[1] - b2 * v[2];
  e2 = b2 * v[0] - b1 * v[2];
  e3 = b1 * v[2] - b2 * v[0];
  double f = e1 * d1 + e2 * d2 + e3 * d3;
  double g1 = p[0] - c1;
  double g2 = p[1] - a1;
  double g3 = p[2] - a2;
  if (f > 1e-6) {
    double h = g1 * e1 + g2 * e2 + g3 * e3;
    *t = h;
    if (h < 0 || h > f) return 0;
    double i1 = g2 * e1 - g3 * e2;
    double i2 = g3 * e1 - g1 * e2;
    double i3 = g1 * d2 - g2 * d3;
    *s = i1 * v[0] + i2 * v[1] + i3 * v[2];
    if (i3 < 0 || i3 + *t > f) return 0;
  } else if (f < 1e-8) {
    double h = g1 * e1 + g2 * e2 + g3 * e3;
    *t = h;
    if (h > 0 || h < f) return 0;
    double i1 = g3 * d2 - g1 * d3;
    double i2 = g1 * d2 - g2 * d3;
    double i3 = g2 * c2 - g3 * c2;
    *s = i1 * v[0] + i2 * v[1] + i3 * v[2];
    if (i3 > 0 || i3 + *t > f) return 0;
  } else {
    return 0;
  }
  double j = 1.0 / f;
  *u = j * (c2 * e1 + d2 * e2 + d3 * e3);
  *t *= j;
  *s *= j;
  return 1;
}
