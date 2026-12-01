int FUN_001010f9(double *p, double *v, double *a, double *b, double *c,
                 double *t, double *u, double *v1) {
  double a0, a1, a2, c0, c1, c2, b0, b1, b2, v0, v11, v2, p0, p1, p2, p3, p4,
      p5;
  a0 = a[0];
  a1 = a[1];
  a2 = a[2];
  c0 = c[0];
  c1 = c[1];
  c2 = c[2];
  b0 = b[0];
  b1 = b[1];
  b2 = b[2];
  v0 = c1 - a1;
  v11 = c2 - a2;
  v2 = c0 - a0;
  p0 = b0 - a0;
  p1 = b1 - a1;
  p2 = b2 - a2;
  p3 = v[1] * v11 - v[2] * v0;
  p4 = v[2] * v2 - v[0] * v11;
  p5 = v[0] * v0 - v[1] * v2;
  c0 = p0 * p3 + p1 * p4 + p2 * p5;
  c1 = p[0] - a0;
  c2 = p[1] - a1;
  b0 = p[2] - a2;
  p0 = v[1] * b0 - v[2] * c2;
  p1 = v[2] * c1 - v[0] * b0;
  p2 = v[0] * c2 - v[1] * c1;
  if (c0 > 1e-06) {
    *u = c1 * p3 + c2 * p4 + b0 * p5;
    if (*u < 0) return 0;
    if (*u > c0) return 0;
    *v1 = v[0] * p0 + v[1] * p1 + v[2] * p2;
    if (*v1 < 0) return 0;
    if (*v1 + *u > c0) return 0;
  } else if (c0 < 1e-06) {
    *u = c1 * p3 + c2 * p4 + b0 * p5;
    if (*u > 0) return 0;
    if (*u < c0) return 0;
    *v1 = v[0] * p0 + v[1] * p1 + v[2] * p2;
    if (*v1 > 0) return 0;
    if (*v1 + *u < c0) return 0;
  } else {
    return 0;
  }
  v2 = 1.0 / c0;
  *t = (v0 * p0 + v11 * p1 + v2 * p2) * v2;
  *u *= v2;
  *v1 *= v2;
  return 1;
}
