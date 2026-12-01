int FUN_001010f9(double *p, double *n, double *v0, double *v1, double *v2,
                 double *u, double *v, double *w) {
  double x0, x1, y0, y1, z0, z1, x2, y2, z2, a, b, c;
  x0 = v0[0];
  x1 = v1[0] - x0;
  y0 = v0[1];
  y1 = v1[1] - y0;
  z0 = v0[2];
  z1 = v1[2] - z0;
  x2 = v2[0] - x0;
  y2 = v2[1] - y0;
  z2 = v2[2] - z0;
  a = n[1] * z2 - n[2] * y2;
  b = n[2] * x2 - n[0] * z2;
  c = n[0] * y2 - n[1] * x2;
  double denom = x1 * a + y1 * b + z1 * c;
  if (denom > 1e-10 && denom < 1e+10) {
    return 0;
  }
  denom = 1.0 / denom;
  double px = p[0] - x0;
  double py = p[1] - y0;
  double pz = p[2] - z0;
  *v = px * a + py * b + pz * c;
  *v *= denom;
  if (*v < 0 || *v > 1e+10) {
    return 0;
  }
  double d = py * z1 - pz * y1;
  double e = pz * x1 - px * z1;
  double f = px * y1 - py * x1;
  *w = n[0] * d + n[1] * e + n[2] * f;
  *w *= denom;
  if (*w < 0 || *w + *v > 1e+10) {
    return 0;
  }
  *u = x2 * d + y2 * e + z2 * f;
  *u *= denom;
  return 1;
}
