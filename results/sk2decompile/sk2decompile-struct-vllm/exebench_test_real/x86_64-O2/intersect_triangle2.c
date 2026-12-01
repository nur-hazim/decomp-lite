int FUN_00101100(double *p, double *v, double *a, double *b, double *c,
                 double *t, double *u, double *w) {
  double a1, a2, b1, b2, c1, c2, p1, p2, p3, v1, v2, v3;
  a1 = a[1];
  a2 = a[2];
  b1 = c[1] - a1;
  b2 = c[2] - a2;
  c1 = a[0];
  c2 = c[0] - c1;
  p1 = b[0] - c1;
  p2 = b[1] - a1;
  p3 = b[2] - a2;
  v1 = b1 * v[1] - b2 * v[2];
  v2 = b2 * v[0] - b1 * v[2];
  v3 = b1 * v[2] - b2 * v[0];
  double denom = p1 * v1 + p2 * v2 + p3 * v3;
  double pp1 = p[0] - c1;
  double pp2 = p[1] - a1;
  double pp3 = p[2] - a2;
  if (denom > 1e-6) {
    double d = pp1 * v1 + pp2 * v2 + pp3 * v3;
    *u = d;
    if (d < 0 || d > denom) return 0;
    double w1 = pp2 * p3 - pp3 * p2;
    double w2 = pp3 * p1 - pp1 * p3;
    double w3 = pp1 * p2 - pp2 * p1;
    *w = v[0] * w1 + v[1] * w2 + v[2] * w3;
    if (w3 < 0 || w3 + *u > denom) return 0;
  } else if (denom < 1e-8) {
    double d = pp1 * v1 + pp2 * v2 + pp3 * v3;
    *u = d;
    if (d > 0 || d < denom) return 0;
    double w1 = pp3 * p2 - pp1 * p3;
    double w2 = pp1 * p1 - pp2 * p3;
    double w3 = pp2 * p1 - pp3 * p2;
    *w = v[0] * w1 + v[1] * w2 + v[2] * w3;
    if (w3 > 0 || w3 + *u < denom) return 0;
  } else {
    return 0;
  }
  double inv_denom = 1.0 / denom;
  *t = c2 * v1 + b1 * v2 + b2 * v3;
  *t *= inv_denom;
  *u *= inv_denom;
  *w *= inv_denom;
  return 1;
}
